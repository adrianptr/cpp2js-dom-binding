// SVGFEDistantLightElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEDistantLightElement : public SVGElement {
  [[js::name("azimuth")]] SVGAnimatedNumber *__azimuth;
  [[js::name("elevation")]] SVGAnimatedNumber *__elevation;
 public:
  inline SVGAnimatedNumber *azimuth() const;
  inline SVGAnimatedNumber *elevation() const;
};

}  // extern "JS"
}  // namespace dom
