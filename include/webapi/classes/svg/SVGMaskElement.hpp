// SVGMaskElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGMaskElement : public SVGElement {
  [[js::name("maskUnits")]] SVGAnimatedEnumeration *__maskUnits;
  [[js::name("maskContentUnits")]] SVGAnimatedEnumeration *__maskContentUnits;
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
 public:
  inline SVGAnimatedEnumeration *maskUnits() const;
  inline SVGAnimatedEnumeration *maskContentUnits() const;
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
};

}  // extern "JS"
}  // namespace dom
