// SVGAnimatedPreserveAspectRatio — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedPreserveAspectRatio : public js::Reference {
  [[js::name("baseVal")]] SVGPreserveAspectRatio *__baseVal;
  [[js::name("animVal")]] SVGPreserveAspectRatio *__animVal;
 public:
  inline SVGPreserveAspectRatio *baseVal() const;
  inline SVGPreserveAspectRatio *animVal() const;
};

}  // extern "JS"
}  // namespace dom
