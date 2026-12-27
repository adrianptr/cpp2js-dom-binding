// SVGAnimatedTransformList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedTransformList : public js::Reference {
  [[js::name("baseVal")]] SVGTransformList *__baseVal;
  [[js::name("animVal")]] SVGTransformList *__animVal;
 public:
  inline SVGTransformList *baseVal() const;
  inline SVGTransformList *animVal() const;
};

}  // extern "JS"
}  // namespace dom
