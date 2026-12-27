// SVGNumber — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGNumber : public js::Reference {
  [[js::name("value")]] double __value;
 public:
  double value() const { return __value; }
  void setValue(double v) { __value = v; }
};

}  // extern "JS"
}  // namespace dom
