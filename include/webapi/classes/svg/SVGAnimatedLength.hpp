// SVGAnimatedLength — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedLength : public js::Reference {
  [[js::name("baseVal")]] SVGLength *__baseVal;
  [[js::name("animVal")]] SVGLength *__animVal;
 public:
  inline SVGLength *baseVal() const;
  inline SVGLength *animVal() const;
};

}  // extern "JS"
}  // namespace dom
