// SVGPatternElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGPatternElement : public SVGElement {
  [[js::name("patternUnits")]] SVGAnimatedEnumeration *__patternUnits;
  [[js::name("patternContentUnits")]] SVGAnimatedEnumeration *__patternContentUnits;
  [[js::name("patternTransform")]] SVGAnimatedTransformList *__patternTransform;
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("viewBox")]] SVGAnimatedRect *__viewBox;
  [[js::name("preserveAspectRatio")]] SVGAnimatedPreserveAspectRatio *__preserveAspectRatio;
  [[js::name("href")]] SVGAnimatedString *__href;
 public:
  inline SVGAnimatedEnumeration *patternUnits() const;
  inline SVGAnimatedEnumeration *patternContentUnits() const;
  inline SVGAnimatedTransformList *patternTransform() const;
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedRect *viewBox() const;
  inline SVGAnimatedPreserveAspectRatio *preserveAspectRatio() const;
  inline SVGAnimatedString *href() const;
};

}  // extern "JS"
}  // namespace dom
