// PointerEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PointerEvent : public MouseEvent {
  [[js::name("pointerId")]] double __pointerId;
  [[js::name("tiltX")]] double __tiltX;
  [[js::name("tiltY")]] double __tiltY;
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("pressure")]] double __pressure;
  [[js::name("pointerType")]] std::string __pointerType;
  [[js::name("isPrimary")]] bool __isPrimary;
 public:
  int pointerId() const { return (int)__pointerId; }
  int tiltX() const { return (int)__tiltX; }
  int tiltY() const { return (int)__tiltY; }
  double width() const { return __width; }
  double height() const { return __height; }
  double pressure() const { return __pressure; }
  std::string pointerType() const { return __pointerType; }
  bool isPrimary() const { return __isPrimary; }
};

}  // extern "JS"
}  // namespace dom
