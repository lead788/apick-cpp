// 오류 판정용 작은 JSON 읽기 도구(공개 헤더 아님). 값의 원문 위치를 함께 기억해 data 원문을 그대로 돌려줄 수 있다.
#pragma once

#include <cstddef>
#include <string>
#include <utility>
#include <vector>

namespace apick {
namespace detail {

struct JsonValue {
	enum class Type { Null, Bool, Number, String, Array, Object };
	Type type = Type::Null;
	bool boolean = false;
	double number = 0;
	std::string text;
	std::vector<std::pair<std::string, JsonValue>> members;  // Object
	std::vector<JsonValue> items;                            // Array
	std::size_t begin = 0;                                   // 원문에서의 시작·끝(끝은 포함하지 않음)
	std::size_t end = 0;

	const JsonValue* get(const std::string& key) const;
	bool is_object() const { return type == Type::Object; }
	bool is_string() const { return type == Type::String; }
	bool is_false() const { return type == Type::Bool && !boolean; }
};

// 성공하면 true. 깊이는 200 까지만 허용한다.
bool parse_json(const std::string& source, JsonValue& out);

}  // namespace detail
}  // namespace apick
