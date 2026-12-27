// GamepadButton — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class GamepadButton : public js::Reference {
  [[js::name("pressed")]] bool __pressed;
  [[js::name("touched")]] bool __touched;
  [[js::name("value")]] double __value;
 public:
  bool pressed() const { return __pressed; }
  bool touched() const { return __touched; }
  double value() const { return __value; }
};

}  // extern "JS"
}  // namespace dom
