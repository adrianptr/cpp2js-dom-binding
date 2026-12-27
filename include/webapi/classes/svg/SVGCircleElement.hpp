// SVGCircleElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGCircleElement : public SVGGraphicsElement {
  [[js::name("cx")]] SVGAnimatedLength *__cx;
  [[js::name("cy")]] SVGAnimatedLength *__cy;
  [[js::name("r")]] SVGAnimatedLength *__r;
 public:
  inline SVGAnimatedLength *cx() const;
  inline SVGAnimatedLength *cy() const;
  inline SVGAnimatedLength *r() const;
};

}  // extern "JS"
}  // namespace dom
