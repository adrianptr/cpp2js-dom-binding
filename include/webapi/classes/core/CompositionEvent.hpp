// CompositionEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CompositionEvent : public UIEvent {
  [[js::name("data")]] std::string __data;
 public:
  std::string data() const { return __data; }
};

}  // extern "JS"
}  // namespace dom
