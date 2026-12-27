// SVGFEImageElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEImageElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("href")]] SVGAnimatedString *__href;
  [[js::name("preserveAspectRatio")]] SVGAnimatedPreserveAspectRatio *__preserveAspectRatio;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedString *href() const;
  inline SVGAnimatedPreserveAspectRatio *preserveAspectRatio() const;
};

}  // extern "JS"
}  // namespace dom
