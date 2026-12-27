// SVGComponentTransferFunctionElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGComponentTransferFunctionElement : public SVGElement {
  [[js::name("type")]] SVGAnimatedEnumeration *__type;
  [[js::name("tableValues")]] SVGAnimatedNumberList *__tableValues;
  [[js::name("slope")]] SVGAnimatedNumber *__slope;
  [[js::name("intercept")]] SVGAnimatedNumber *__intercept;
  [[js::name("amplitude")]] SVGAnimatedNumber *__amplitude;
  [[js::name("exponent")]] SVGAnimatedNumber *__exponent;
  [[js::name("offset")]] SVGAnimatedNumber *__offset;
 public:
  inline SVGAnimatedEnumeration *type() const;
  inline SVGAnimatedNumberList *tableValues() const;
  inline SVGAnimatedNumber *slope() const;
  inline SVGAnimatedNumber *intercept() const;
  inline SVGAnimatedNumber *amplitude() const;
  inline SVGAnimatedNumber *exponent() const;
  inline SVGAnimatedNumber *offset() const;
};

}  // extern "JS"
}  // namespace dom
