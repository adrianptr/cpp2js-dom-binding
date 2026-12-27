// SVGAnimatedNumberList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedNumberList : public js::Reference {
  [[js::name("baseVal")]] SVGNumberList *__baseVal;
  [[js::name("animVal")]] SVGNumberList *__animVal;
 public:
  inline SVGNumberList *baseVal() const;
  inline SVGNumberList *animVal() const;
};

}  // extern "JS"
}  // namespace dom
