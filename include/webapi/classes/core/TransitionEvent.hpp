// TransitionEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TransitionEvent : public Event {
  [[js::name("propertyName")]] std::string __propertyName;
  [[js::name("elapsedTime")]] double __elapsedTime;
 public:
  std::string propertyName() const { return __propertyName; }
  double elapsedTime() const { return __elapsedTime; }
};

}  // extern "JS"
}  // namespace dom
