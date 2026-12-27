// SVGFEMorphologyElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEMorphologyElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("in1")]] SVGAnimatedString *__in1;
  [[js::name("operator")]] SVGAnimatedEnumeration *__operator;
  [[js::name("radiusX")]] SVGAnimatedNumber *__radiusX;
  [[js::name("radiusY")]] SVGAnimatedNumber *__radiusY;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedString *in1() const;
  inline SVGAnimatedEnumeration *operation() const;
  inline SVGAnimatedNumber *radiusX() const;
  inline SVGAnimatedNumber *radiusY() const;
};

}  // extern "JS"
}  // namespace dom
