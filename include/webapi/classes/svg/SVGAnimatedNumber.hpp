// SVGAnimatedNumber — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedNumber : public js::Reference {
  [[js::name("baseVal")]] double __baseVal;
  [[js::name("animVal")]] double __animVal;
 public:
  double baseVal() const { return __baseVal; }
  void setBaseVal(double v) { __baseVal = v; }
  double animVal() const { return __animVal; }
};

}  // extern "JS"
}  // namespace dom
