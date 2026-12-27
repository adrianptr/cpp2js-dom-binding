// CloseEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CloseEvent : public Event {
  [[js::name("code")]] double __code;
  [[js::name("reason")]] std::string __reason;
  [[js::name("wasClean")]] bool __wasClean;
 public:
  int code() const { return (int)__code; }
  std::string reason() const { return __reason; }
  bool wasClean() const { return __wasClean; }
};

}  // extern "JS"
}  // namespace dom
