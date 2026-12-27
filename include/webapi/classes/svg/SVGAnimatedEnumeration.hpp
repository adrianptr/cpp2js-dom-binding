// SVGAnimatedEnumeration — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedEnumeration : public js::Reference {
  [[js::name("baseVal")]] double __baseVal;
  [[js::name("animVal")]] double __animVal;
 public:
  int baseVal() const { return (int)__baseVal; }
  void setBaseVal(int v) { __baseVal = v; }
  int animVal() const { return (int)__animVal; }
};

}  // extern "JS"
}  // namespace dom
