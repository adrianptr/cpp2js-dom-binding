// CustomEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CustomEvent : public Event {
  [[js::name("detail")]] js::Value __detail;
 public:
  js::Value detail() const { return __detail; }
  void initCustomEvent(const char *type, bool bubbles, bool cancelable, const js::Value &detail);
};

}  // extern "JS"
}  // namespace dom
