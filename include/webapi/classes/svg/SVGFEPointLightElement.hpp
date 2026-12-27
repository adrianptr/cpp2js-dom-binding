// SVGFEPointLightElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEPointLightElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedNumber *__x;
  [[js::name("y")]] SVGAnimatedNumber *__y;
  [[js::name("z")]] SVGAnimatedNumber *__z;
 public:
  inline SVGAnimatedNumber *x() const;
  inline SVGAnimatedNumber *y() const;
  inline SVGAnimatedNumber *z() const;
};

}  // extern "JS"
}  // namespace dom
