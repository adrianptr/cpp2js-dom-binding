// SVGAnimatedString — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAnimatedString : public js::Reference {
  [[js::name("baseVal")]] std::string __baseVal;
  [[js::name("animVal")]] std::string __animVal;
 public:
  std::string baseVal() const { return __baseVal; }
  void setBaseVal(const char *v) { __baseVal = v; }
  std::string animVal() const { return __animVal; }
};

}  // extern "JS"
}  // namespace dom
