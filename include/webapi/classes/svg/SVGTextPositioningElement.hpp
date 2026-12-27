// SVGTextPositioningElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGTextPositioningElement : public SVGTextContentElement {
  [[js::name("x")]] SVGAnimatedLengthList *__x;
  [[js::name("y")]] SVGAnimatedLengthList *__y;
  [[js::name("dx")]] SVGAnimatedLengthList *__dx;
  [[js::name("dy")]] SVGAnimatedLengthList *__dy;
  [[js::name("rotate")]] SVGAnimatedNumberList *__rotate;
 public:
  inline SVGAnimatedLengthList *x() const;
  inline SVGAnimatedLengthList *y() const;
  inline SVGAnimatedLengthList *dx() const;
  inline SVGAnimatedLengthList *dy() const;
  inline SVGAnimatedNumberList *rotate() const;
};

}  // extern "JS"
}  // namespace dom
