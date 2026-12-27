// SVGPoint — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGPoint : public js::Reference {
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
 public:
  double x() const { return __x; }
  void setX(double v) { __x = v; }
  double y() const { return __y; }
  void setY(double v) { __y = v; }
  SVGPoint *matrixTransform(SVGMatrix *matrix) const;
};

}  // extern "JS"
}  // namespace dom
