// SVGAnimatedRect — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedRect : public js::Reference {
  [[js::name("baseVal")]] SVGRect *__baseVal;
  [[js::name("animVal")]] SVGRect *__animVal;
 public:
  inline SVGRect *baseVal() const;
  inline SVGRect *animVal() const;
};

}  // extern "JS"
}  // namespace dom
