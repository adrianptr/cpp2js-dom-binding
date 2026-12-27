// SVGAnimatedBoolean — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedBoolean : public js::Reference {
  [[js::name("baseVal")]] bool __baseVal;
  [[js::name("animVal")]] bool __animVal;
 public:
  bool baseVal() const { return __baseVal; }
  void setBaseVal(bool v) { __baseVal = v; }
  bool animVal() const { return __animVal; }
};

}  // extern "JS"
}  // namespace dom
