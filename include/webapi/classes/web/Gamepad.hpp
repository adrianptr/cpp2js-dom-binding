// Gamepad — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Gamepad : public js::Reference {
  [[js::name("id")]] std::string __id;
  [[js::name("mapping")]] std::string __mapping;
  [[js::name("index")]] double __index;
  [[js::name("connected")]] bool __connected;
  [[js::name("axes")]] js::Array<double> __axes;
  [[js::name("timestamp")]] double __timestamp;
  [[js::name("buttons")]] js::Array<GamepadButton *> __buttons;
 public:
  std::string id() const { return __id; }
  std::string mapping() const { return __mapping; }
  int index() const { return (int)__index; }
  bool connected() const { return __connected; }
  js::Array<double> axes() const { return __axes; }
  inline js::Array<GamepadButton *> buttons() const;
  double timestamp() const { return __timestamp; }
};

}  // extern "JS"
}  // namespace dom
