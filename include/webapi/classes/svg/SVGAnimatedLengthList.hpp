// SVGAnimatedLengthList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedLengthList : public js::Reference {
  [[js::name("baseVal")]] SVGLengthList *__baseVal;
  [[js::name("animVal")]] SVGLengthList *__animVal;
 public:
  inline SVGLengthList *baseVal() const;
  inline SVGLengthList *animVal() const;
};

}  // extern "JS"
}  // namespace dom
