#!/usr/bin/env node
'use strict';
// data/services.json 에서 include/apick/services.hpp 와 include/apick/methods.inc 를 만든다.
// 사용: node tools/generate.js
const fs = require('fs');
const path = require('path');
const root = path.join(__dirname, '..');
const services = JSON.parse(fs.readFileSync(path.join(root, 'data', 'services.json'), 'utf8'));

const KEYWORDS = new Set(['and', 'or', 'not', 'new', 'delete', 'default', 'template', 'class', 'public', 'private', 'register', 'union', 'typename', 'namespace', 'operator', 'export', 'friend', 'this', 'try', 'catch', 'throw', 'using', 'virtual', 'xor']);
function snake(name) {
	const s = name.replace(/([a-z0-9])([A-Z])/g, '$1_$2').replace(/([A-Z]+)([A-Z][a-z])/g, '$1_$2').toLowerCase();
	return KEYWORDS.has(s) ? s + '_' : s;
}
const seen = new Set();
for (const s of services) {
	s.method_name = snake(s.name);
	if (seen.has(s.method_name)) throw new Error('메서드 이름 충돌: ' + s.method_name);
	seen.add(s.method_name);
}
const q = (v) => JSON.stringify(v);
let hpp = '// 자동 생성 파일입니다. tools/generate.js 로 다시 만드세요. 직접 고치지 마세요.\n#pragma once\n#include <cstddef>\n\nnamespace apick {\n\nenum class BodyKind { Json, Form };\nenum class OutputKind { Json, Binary, Auto };\n\nstruct ServiceDef {\n\tconst char* name;\n\tconst char* endpoint;\n\tconst char* method;\n\tBodyKind body;\n\tOutputKind output;\n\tlong timeout_ms;\n\tconst char* filename;\n};\n\nnamespace services {\n';
for (const s of services) {
	hpp += `inline constexpr ServiceDef ${s.name}{${q(s.name)}, ${q(s.endpoint)}, ${q(s.method)}, BodyKind::${s.json ? 'Json' : 'Form'}, OutputKind::${s.output === 'binary' ? 'Binary' : s.output === 'auto' ? 'Auto' : 'Json'}, ${s.timeoutMs || 0}, ${s.filename ? q(s.filename) : 'nullptr'}};\n`;
}
hpp += '\ninline constexpr const ServiceDef* kAll[] = {\n' + services.map((s) => `\t&${s.name}`).join(',\n') + '\n};\ninline constexpr std::size_t kCount = ' + services.length + ';\n\n}  // namespace services\n}  // namespace apick\n';
fs.writeFileSync(path.join(root, 'include', 'apick', 'services.hpp'), hpp);

let inc = '// 자동 생성 파일입니다. tools/generate.js 로 다시 만드세요. Client 클래스 안에서 포함됩니다.\n';
for (const s of services) {
	inc += `Response ${s.method_name}(const Body& body = Body()) const { return call(services::${s.name}, body); }\n`;
}
fs.writeFileSync(path.join(root, 'include', 'apick', 'methods.inc'), inc);
console.log('서비스 ' + services.length + '개 생성');
