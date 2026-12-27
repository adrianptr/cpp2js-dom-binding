// SVGMatrix — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGMatrix : public js::Reference {
  [[js::name("a")]] double __a;
  [[js::name("b")]] double __b;
  [[js::name("c")]] double __c;
  [[js::name("d")]] double __d;
  [[js::name("e")]] double __e;
  [[js::name("f")]] double __f;
 public:
  double a() const { return __a; }
  void setA(double v) { __a = v; }
  double b() const { return __b; }
  void setB(double v) { __b = v; }
  double c() const { return __c; }
  void setC(double v) { __c = v; }
  double d() const { return __d; }
  void setD(double v) { __d = v; }
  double e() const { return __e; }
  void setE(double v) { __e = v; }
  double f() const { return __f; }
  void setF(double v) { __f = v; }
  SVGMatrix *multiply(SVGMatrix *second) const;
  SVGMatrix *inverse() const;
  SVGMatrix *translate(double x, double y) const;
  SVGMatrix *scale(double factor) const;
  SVGMatrix *scaleNonUniform(double factorX, double factorY) const;
  SVGMatrix *rotate(double angle) const;
  SVGMatrix *rotateFromVector(double x, double y) const;
  SVGMatrix *flipX() const;
  SVGMatrix *flipY() const;
  SVGMatrix *skewX(double angle) const;
  SVGMatrix *skewY(double angle) const;
};

}  // extern "JS"
}  // namespace dom
