// SVGRectElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGRectElement : public SVGGraphicsElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("rx")]] SVGAnimatedLength *__rx;
  [[js::name("ry")]] SVGAnimatedLength *__ry;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedLength *rx() const;
  inline SVGAnimatedLength *ry() const;
};

}  // extern "JS"
}  // namespace dom
