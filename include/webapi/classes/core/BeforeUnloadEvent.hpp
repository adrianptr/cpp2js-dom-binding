// BeforeUnloadEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class BeforeUnloadEvent : public Event {
  [[js::name("returnValue")]] std::string __returnValue;
 public:
  std::string returnValue() const { return __returnValue; }
  void setReturnValue(const char *v) { __returnValue = v; }
};

}  // extern "JS"
}  // namespace dom
