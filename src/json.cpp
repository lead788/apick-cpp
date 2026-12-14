#include "json.hpp"

#include <cctype>
#include <cstdlib>

namespace apick {
namespace detail {

const JsonValue* JsonValue::get(const std::string& key) const {
	if (type != Type::Object) return nullptr;
	for (const auto& member : members) {
		if (member.first == key) return &member.second;
	}
	return nullptr;
}

namespace {

class Parser {
public:
	explicit Parser(const std::string& source) : s_(source) {}

	bool parse(JsonValue& out) {
		skip();
		if (!value(out, 0)) return false;
		skip();
		return pos_ == s_.size();
	}

private:
	const std::string& s_;
	std::size_t pos_ = 0;

	void skip() {
		while (pos_ < s_.size() && (s_[pos_] == ' ' || s_[pos_] == '\t' || s_[pos_] == '\n' || s_[pos_] == '\r')) ++pos_;
	}

	bool literal(const char* word) {
		std::size_t n = 0;
		while (word[n]) ++n;
		if (s_.compare(pos_, n, word) != 0) return false;
		pos_ += n;
		return true;
	}

	static void append_utf8(std::string& out, unsigned long cp) {
		if (cp < 0x80) {
			out += static_cast<char>(cp);
		} else if (cp < 0x800) {
			out += static_cast<char>(0xC0 | (cp >> 6));
			out += static_cast<char>(0x80 | (cp & 0x3F));
		} else if (cp < 0x10000) {
			out += static_cast<char>(0xE0 | (cp >> 12));
			out += static_cast<char>(0x80 | ((cp >> 6) & 0x3F));
			out += static_cast<char>(0x80 | (cp & 0x3F));
		} else {
			out += static_cast<char>(0xF0 | (cp >> 18));
			out += static_cast<char>(0x80 | ((cp >> 12) & 0x3F));
			out += static_cast<char>(0x80 | ((cp >> 6) & 0x3F));
			out += static_cast<char>(0x80 | (cp & 0x3F));
		}
	}

	bool hex4(unsigned long& out) {
		if (pos_ + 4 > s_.size()) return false;
		out = 0;
		for (int i = 0; i < 4; ++i) {
			char c = s_[pos_ + i];
			out <<= 4;
			if (c >= '0' && c <= '9') out |= static_cast<unsigned long>(c - '0');
			else if (c >= 'a' && c <= 'f') out |= static_cast<unsigned long>(c - 'a' + 10);
			else if (c >= 'A' && c <= 'F') out |= static_cast<unsigned long>(c - 'A' + 10);
			else return false;
		}
		pos_ += 4;
		return true;
	}

	bool string_value(std::string& out) {
		if (pos_ >= s_.size() || s_[pos_] != '"') return false;
		++pos_;
		while (pos_ < s_.size()) {
			char c = s_[pos_++];
			if (c == '"') return true;
			if (static_cast<unsigned char>(c) < 0x20) return false;
			if (c != '\\') {
				out += c;
				continue;
			}
			if (pos_ >= s_.size()) return false;
			char e = s_[pos_++];
			switch (e) {
				case '"': out += '"'; break;
				case '\\': out += '\\'; break;
				case '/': out += '/'; break;
				case 'b': out += '\b'; break;
				case 'f': out += '\f'; break;
				case 'n': out += '\n'; break;
				case 'r': out += '\r'; break;
				case 't': out += '\t'; break;
				case 'u': {
					unsigned long cp = 0;
					if (!hex4(cp)) return false;
					if (cp >= 0xD800 && cp <= 0xDBFF && pos_ + 1 < s_.size() && s_[pos_] == '\\' && s_[pos_ + 1] == 'u') {
						pos_ += 2;
						unsigned long low = 0;
						if (!hex4(low) || low < 0xDC00 || low > 0xDFFF) return false;
						cp = 0x10000 + ((cp - 0xD800) << 10) + (low - 0xDC00);
					}
					append_utf8(out, cp);
					break;
				}
				default: return false;
			}
		}
		return false;
	}

	bool value(JsonValue& out, int depth) {
		if (depth > 200 || pos_ >= s_.size()) return false;
		out.begin = pos_;
		char c = s_[pos_];
		bool ok = false;
		if (c == '{') {
			out.type = JsonValue::Type::Object;
			++pos_;
			skip();
			if (pos_ < s_.size() && s_[pos_] == '}') {
				++pos_;
				ok = true;
			} else {
				for (;;) {
					skip();
					std::string key;
					if (!string_value(key)) return false;
					skip();
					if (pos_ >= s_.size() || s_[pos_] != ':') return false;
					++pos_;
					skip();
					JsonValue child;
					if (!value(child, depth + 1)) return false;
					out.members.emplace_back(std::move(key), std::move(child));
					skip();
					if (pos_ < s_.size() && s_[pos_] == ',') { ++pos_; continue; }
					if (pos_ < s_.size() && s_[pos_] == '}') { ++pos_; ok = true; }
					break;
				}
			}
		} else if (c == '[') {
			out.type = JsonValue::Type::Array;
			++pos_;
			skip();
			if (pos_ < s_.size() && s_[pos_] == ']') {
				++pos_;
				ok = true;
			} else {
				for (;;) {
					skip();
					JsonValue child;
					if (!value(child, depth + 1)) return false;
					out.items.push_back(std::move(child));
					skip();
					if (pos_ < s_.size() && s_[pos_] == ',') { ++pos_; continue; }
					if (pos_ < s_.size() && s_[pos_] == ']') { ++pos_; ok = true; }
					break;
				}
			}
		} else if (c == '"') {
			out.type = JsonValue::Type::String;
			ok = string_value(out.text);
		} else if (c == 't') {
			out.type = JsonValue::Type::Bool;
			out.boolean = true;
			ok = literal("true");
		} else if (c == 'f') {
			out.type = JsonValue::Type::Bool;
			ok = literal("false");
		} else if (c == 'n') {
			out.type = JsonValue::Type::Null;
			ok = literal("null");
		} else if (c == '-' || (c >= '0' && c <= '9')) {
			out.type = JsonValue::Type::Number;
			std::size_t start = pos_;
			if (s_[pos_] == '-') ++pos_;
			while (pos_ < s_.size() && (std::isdigit(static_cast<unsigned char>(s_[pos_])) || s_[pos_] == '.' || s_[pos_] == 'e' || s_[pos_] == 'E' || s_[pos_] == '+' || s_[pos_] == '-')) ++pos_;
			out.number = std::strtod(s_.substr(start, pos_ - start).c_str(), nullptr);
			ok = pos_ > start;
		}
		out.end = pos_;
		return ok;
	}
};

}  // namespace

bool parse_json(const std::string& source, JsonValue& out) {
	Parser parser(source);
	out = JsonValue();
	return parser.parse(out);
}

}  // namespace detail
}  // namespace apick
