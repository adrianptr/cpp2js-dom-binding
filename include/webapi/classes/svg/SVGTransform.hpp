// SVGTransform — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGTransform : public js::Reference {
  [[js::name("type")]] double __type;
  [[js::name("angle")]] double __angle;
  [[js::name("matrix")]] SVGMatrix *__matrix;
 public:
  int type() const { return (int)__type; }
  inline SVGMatrix *matrix() const;
  double angle() const { return __angle; }
  void setMatrix(SVGMatrix *matrix);
  void setTranslate(double x, double y);
  void setScale(double x, double y);
  void setRotate(double angle, double cx, double cy);
  void setSkewX(double angle);
  void setSkewY(double angle);
};

}  // extern "JS"
}  // namespace dom
