// WheelEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class WheelEvent : public MouseEvent {
  [[js::name("deltaX")]] double __deltaX;
  [[js::name("deltaY")]] double __deltaY;
  [[js::name("deltaZ")]] double __deltaZ;
  [[js::name("deltaMode")]] double __deltaMode;
 public:
  double deltaX() const { return __deltaX; }
  double deltaY() const { return __deltaY; }
  double deltaZ() const { return __deltaZ; }
  int deltaMode() const { return (int)__deltaMode; }
};

}  // extern "JS"
}  // namespace dom
