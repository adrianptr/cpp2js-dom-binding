// MessageEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MessageEvent : public Event {
  [[js::name("data")]] js::Value __data;
  [[js::name("source")]] js::Value __source;
  [[js::name("origin")]] std::string __origin;
 public:
  js::Value data() const { return __data; }
  js::Value source() const { return __source; }
  std::string origin() const { return __origin; }
};

}  // extern "JS"
}  // namespace dom
