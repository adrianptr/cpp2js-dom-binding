// SVGFESpecularLightingElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFESpecularLightingElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("in1")]] SVGAnimatedString *__in1;
  [[js::name("surfaceScale")]] SVGAnimatedNumber *__surfaceScale;
  [[js::name("specularConstant")]] SVGAnimatedNumber *__specularConstant;
  [[js::name("specularExponent")]] SVGAnimatedNumber *__specularExponent;
  [[js::name("kernelUnitLengthX")]] SVGAnimatedNumber *__kernelUnitLengthX;
  [[js::name("kernelUnitLengthY")]] SVGAnimatedNumber *__kernelUnitLengthY;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedString *in1() const;
  inline SVGAnimatedNumber *surfaceScale() const;
  inline SVGAnimatedNumber *specularConstant() const;
  inline SVGAnimatedNumber *specularExponent() const;
  inline SVGAnimatedNumber *kernelUnitLengthX() const;
  inline SVGAnimatedNumber *kernelUnitLengthY() const;
};

}  // extern "JS"
}  // namespace dom
