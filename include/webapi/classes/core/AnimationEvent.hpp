// AnimationEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AnimationEvent : public Event {
  [[js::name("animationName")]] std::string __animationName;
  [[js::name("elapsedTime")]] double __elapsedTime;
 public:
  std::string animationName() const { return __animationName; }
  double elapsedTime() const { return __elapsedTime; }
};

}  // extern "JS"
}  // namespace dom
