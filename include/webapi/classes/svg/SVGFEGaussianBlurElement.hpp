// SVGFEGaussianBlurElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEGaussianBlurElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("in1")]] SVGAnimatedString *__in1;
  [[js::name("stdDeviationX")]] SVGAnimatedNumber *__stdDeviationX;
  [[js::name("stdDeviationY")]] SVGAnimatedNumber *__stdDeviationY;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedString *in1() const;
  inline SVGAnimatedNumber *stdDeviationX() const;
  inline SVGAnimatedNumber *stdDeviationY() const;
  void setStdDeviation(double x, double y);
};

}  // extern "JS"
}  // namespace dom
