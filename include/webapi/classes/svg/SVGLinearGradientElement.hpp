// SVGLinearGradientElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGLinearGradientElement : public SVGGradientElement {
  [[js::name("x1")]] SVGAnimatedLength *__x1;
  [[js::name("y1")]] SVGAnimatedLength *__y1;
  [[js::name("x2")]] SVGAnimatedLength *__x2;
  [[js::name("y2")]] SVGAnimatedLength *__y2;
 public:
  inline SVGAnimatedLength *x1() const;
  inline SVGAnimatedLength *y1() const;
  inline SVGAnimatedLength *x2() const;
  inline SVGAnimatedLength *y2() const;
};

}  // extern "JS"
}  // namespace dom
