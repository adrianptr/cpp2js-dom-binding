// SVGFEDisplacementMapElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEDisplacementMapElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("in1")]] SVGAnimatedString *__in1;
  [[js::name("in2")]] SVGAnimatedString *__in2;
  [[js::name("scale")]] SVGAnimatedNumber *__scale;
  [[js::name("xChannelSelector")]] SVGAnimatedEnumeration *__xChannelSelector;
  [[js::name("yChannelSelector")]] SVGAnimatedEnumeration *__yChannelSelector;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedString *in1() const;
  inline SVGAnimatedString *in2() const;
  inline SVGAnimatedNumber *scale() const;
  inline SVGAnimatedEnumeration *xChannelSelector() const;
  inline SVGAnimatedEnumeration *yChannelSelector() const;
};

}  // extern "JS"
}  // namespace dom
