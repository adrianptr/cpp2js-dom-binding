// SVGFESpotLightElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFESpotLightElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedNumber *__x;
  [[js::name("y")]] SVGAnimatedNumber *__y;
  [[js::name("z")]] SVGAnimatedNumber *__z;
  [[js::name("pointsAtX")]] SVGAnimatedNumber *__pointsAtX;
  [[js::name("pointsAtY")]] SVGAnimatedNumber *__pointsAtY;
  [[js::name("pointsAtZ")]] SVGAnimatedNumber *__pointsAtZ;
  [[js::name("specularExponent")]] SVGAnimatedNumber *__specularExponent;
  [[js::name("limitingConeAngle")]] SVGAnimatedNumber *__limitingConeAngle;
 public:
  inline SVGAnimatedNumber *x() const;
  inline SVGAnimatedNumber *y() const;
  inline SVGAnimatedNumber *z() const;
  inline SVGAnimatedNumber *pointsAtX() const;
  inline SVGAnimatedNumber *pointsAtY() const;
  inline SVGAnimatedNumber *pointsAtZ() const;
  inline SVGAnimatedNumber *specularExponent() const;
  inline SVGAnimatedNumber *limitingConeAngle() const;
};

}  // extern "JS"
}  // namespace dom
