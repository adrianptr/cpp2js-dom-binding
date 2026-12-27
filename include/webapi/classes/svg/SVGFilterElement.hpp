// SVGFilterElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFilterElement : public SVGElement {
  [[js::name("filterUnits")]] SVGAnimatedEnumeration *__filterUnits;
  [[js::name("primitiveUnits")]] SVGAnimatedEnumeration *__primitiveUnits;
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("filterResX")]] SVGAnimatedInteger *__filterResX;
  [[js::name("filterResY")]] SVGAnimatedInteger *__filterResY;
  [[js::name("href")]] SVGAnimatedString *__href;
 public:
  inline SVGAnimatedEnumeration *filterUnits() const;
  inline SVGAnimatedEnumeration *primitiveUnits() const;
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedInteger *filterResX() const;
  inline SVGAnimatedInteger *filterResY() const;
  inline SVGAnimatedString *href() const;
  void setFilterRes(int x, int y);
};

}  // extern "JS"
}  // namespace dom
