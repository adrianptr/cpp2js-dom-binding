// SVGSymbolElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGSymbolElement : public SVGElement {
  [[js::name("viewBox")]] SVGAnimatedRect *__viewBox;
  [[js::name("preserveAspectRatio")]] SVGAnimatedPreserveAspectRatio *__preserveAspectRatio;
 public:
  inline SVGAnimatedRect *viewBox() const;
  inline SVGAnimatedPreserveAspectRatio *preserveAspectRatio() const;
};

}  // extern "JS"
}  // namespace dom
