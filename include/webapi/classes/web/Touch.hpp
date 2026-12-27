// Touch — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Touch : public js::Reference {
  [[js::name("identifier")]] double __identifier;
  [[js::name("clientX")]] double __clientX;
  [[js::name("clientY")]] double __clientY;
  [[js::name("pageX")]] double __pageX;
  [[js::name("pageY")]] double __pageY;
  [[js::name("screenX")]] double __screenX;
  [[js::name("screenY")]] double __screenY;
  [[js::name("radiusX")]] double __radiusX;
  [[js::name("radiusY")]] double __radiusY;
  [[js::name("force")]] double __force;
  [[js::name("target")]] EventTarget *__target;
 public:
  int identifier() const { return (int)__identifier; }
  int clientX() const { return (int)__clientX; }
  int clientY() const { return (int)__clientY; }
  int pageX() const { return (int)__pageX; }
  int pageY() const { return (int)__pageY; }
  int screenX() const { return (int)__screenX; }
  int screenY() const { return (int)__screenY; }
  inline EventTarget *target() const;
  double radiusX() const { return __radiusX; }
  double radiusY() const { return __radiusY; }
  double force() const { return __force; }
};

}  // extern "JS"
}  // namespace dom
