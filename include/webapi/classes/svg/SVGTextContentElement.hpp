// SVGTextContentElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGTextContentElement : public SVGGraphicsElement {
  [[js::name("textLength")]] SVGAnimatedLength *__textLength;
  [[js::name("lengthAdjust")]] SVGAnimatedEnumeration *__lengthAdjust;
 public:
  inline SVGAnimatedLength *textLength() const;
  inline SVGAnimatedEnumeration *lengthAdjust() const;
  int getNumberOfChars() const;
  double getComputedTextLength() const;
  double getSubStringLength(int start, int count) const;
  SVGPoint *getStartPositionOfChar(int index) const;
  SVGPoint *getEndPositionOfChar(int index) const;
  SVGRect *getExtentOfChar(int index) const;
  double getRotationOfChar(int index) const;
  int getCharNumAtPosition(SVGPoint *point) const;
  void selectSubString(int start, int count);
};

}  // extern "JS"
}  // namespace dom
