// SVGEllipseElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGEllipseElement : public SVGGraphicsElement {
  [[js::name("cx")]] SVGAnimatedLength *__cx;
  [[js::name("cy")]] SVGAnimatedLength *__cy;
  [[js::name("rx")]] SVGAnimatedLength *__rx;
  [[js::name("ry")]] SVGAnimatedLength *__ry;
 public:
  inline SVGAnimatedLength *cx() const;
  inline SVGAnimatedLength *cy() const;
  inline SVGAnimatedLength *rx() const;
  inline SVGAnimatedLength *ry() const;
};

}  // extern "JS"
}  // namespace dom
