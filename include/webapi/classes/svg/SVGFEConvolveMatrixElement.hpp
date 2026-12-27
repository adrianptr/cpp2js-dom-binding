// SVGFEConvolveMatrixElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEConvolveMatrixElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("in1")]] SVGAnimatedString *__in1;
  [[js::name("orderX")]] SVGAnimatedInteger *__orderX;
  [[js::name("orderY")]] SVGAnimatedInteger *__orderY;
  [[js::name("targetX")]] SVGAnimatedInteger *__targetX;
  [[js::name("targetY")]] SVGAnimatedInteger *__targetY;
  [[js::name("kernelMatrix")]] SVGAnimatedNumberList *__kernelMatrix;
  [[js::name("divisor")]] SVGAnimatedNumber *__divisor;
  [[js::name("bias")]] SVGAnimatedNumber *__bias;
  [[js::name("kernelUnitLengthX")]] SVGAnimatedNumber *__kernelUnitLengthX;
  [[js::name("kernelUnitLengthY")]] SVGAnimatedNumber *__kernelUnitLengthY;
  [[js::name("edgeMode")]] SVGAnimatedEnumeration *__edgeMode;
  [[js::name("preserveAlpha")]] SVGAnimatedBoolean *__preserveAlpha;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedString *in1() const;
  inline SVGAnimatedInteger *orderX() const;
  inline SVGAnimatedInteger *orderY() const;
  inline SVGAnimatedInteger *targetX() const;
  inline SVGAnimatedInteger *targetY() const;
  inline SVGAnimatedNumberList *kernelMatrix() const;
  inline SVGAnimatedNumber *divisor() const;
  inline SVGAnimatedNumber *bias() const;
  inline SVGAnimatedNumber *kernelUnitLengthX() const;
  inline SVGAnimatedNumber *kernelUnitLengthY() const;
  inline SVGAnimatedEnumeration *edgeMode() const;
  inline SVGAnimatedBoolean *preserveAlpha() const;
};

}  // extern "JS"
}  // namespace dom
