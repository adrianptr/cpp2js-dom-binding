// SVGFECompositeElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFECompositeElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("in1")]] SVGAnimatedString *__in1;
  [[js::name("in2")]] SVGAnimatedString *__in2;
  [[js::name("operator")]] SVGAnimatedEnumeration *__operator;
  [[js::name("k1")]] SVGAnimatedNumber *__k1;
  [[js::name("k2")]] SVGAnimatedNumber *__k2;
  [[js::name("k3")]] SVGAnimatedNumber *__k3;
  [[js::name("k4")]] SVGAnimatedNumber *__k4;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedString *in1() const;
  inline SVGAnimatedString *in2() const;
  inline SVGAnimatedEnumeration *operation() const;
  inline SVGAnimatedNumber *k1() const;
  inline SVGAnimatedNumber *k2() const;
  inline SVGAnimatedNumber *k3() const;
  inline SVGAnimatedNumber *k4() const;
};

}  // extern "JS"
}  // namespace dom
