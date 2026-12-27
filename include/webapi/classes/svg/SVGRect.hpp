// SVGRect — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGRect : public js::Reference {
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
 public:
  double x() const { return __x; }
  void setX(double v) { __x = v; }
  double y() const { return __y; }
  void setY(double v) { __y = v; }
  double width() const { return __width; }
  void setWidth(double v) { __width = v; }
  double height() const { return __height; }
  void setHeight(double v) { __height = v; }
};

}  // extern "JS"
}  // namespace dom
