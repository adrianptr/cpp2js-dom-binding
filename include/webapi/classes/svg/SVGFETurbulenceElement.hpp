// SVGFETurbulenceElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFETurbulenceElement : public SVGElement {
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("result")]] SVGAnimatedString *__result;
  [[js::name("baseFrequencyX")]] SVGAnimatedNumber *__baseFrequencyX;
  [[js::name("baseFrequencyY")]] SVGAnimatedNumber *__baseFrequencyY;
  [[js::name("seed")]] SVGAnimatedNumber *__seed;
  [[js::name("numOctaves")]] SVGAnimatedInteger *__numOctaves;
  [[js::name("stitchTiles")]] SVGAnimatedEnumeration *__stitchTiles;
  [[js::name("type")]] SVGAnimatedEnumeration *__type;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedString *result() const;
  inline SVGAnimatedNumber *baseFrequencyX() const;
  inline SVGAnimatedNumber *baseFrequencyY() const;
  inline SVGAnimatedNumber *seed() const;
  inline SVGAnimatedInteger *numOctaves() const;
  inline SVGAnimatedEnumeration *stitchTiles() const;
  inline SVGAnimatedEnumeration *type() const;
};

}  // extern "JS"
}  // namespace dom
