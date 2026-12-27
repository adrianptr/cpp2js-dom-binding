// SVGGradientElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGGradientElement : public SVGElement {
  [[js::name("gradientUnits")]] SVGAnimatedEnumeration *__gradientUnits;
  [[js::name("spreadMethod")]] SVGAnimatedEnumeration *__spreadMethod;
  [[js::name("gradientTransform")]] SVGAnimatedTransformList *__gradientTransform;
  [[js::name("href")]] SVGAnimatedString *__href;
 public:
  inline SVGAnimatedEnumeration *gradientUnits() const;
  inline SVGAnimatedEnumeration *spreadMethod() const;
  inline SVGAnimatedTransformList *gradientTransform() const;
  inline SVGAnimatedString *href() const;
};

}  // extern "JS"
}  // namespace dom
