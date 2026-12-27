// SVGAnimatedAngle — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedAngle : public js::Reference {
  [[js::name("baseVal")]] SVGAngle *__baseVal;
  [[js::name("animVal")]] SVGAngle *__animVal;
 public:
  inline SVGAngle *baseVal() const;
  inline SVGAngle *animVal() const;
};

}  // extern "JS"
}  // namespace dom
