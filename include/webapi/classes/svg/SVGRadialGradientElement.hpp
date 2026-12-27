// SVGRadialGradientElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGRadialGradientElement : public SVGGradientElement {
  [[js::name("cx")]] SVGAnimatedLength *__cx;
  [[js::name("cy")]] SVGAnimatedLength *__cy;
  [[js::name("r")]] SVGAnimatedLength *__r;
  [[js::name("fx")]] SVGAnimatedLength *__fx;
  [[js::name("fy")]] SVGAnimatedLength *__fy;
 public:
  inline SVGAnimatedLength *cx() const;
  inline SVGAnimatedLength *cy() const;
  inline SVGAnimatedLength *r() const;
  inline SVGAnimatedLength *fx() const;
  inline SVGAnimatedLength *fy() const;
};

}  // extern "JS"
}  // namespace dom
