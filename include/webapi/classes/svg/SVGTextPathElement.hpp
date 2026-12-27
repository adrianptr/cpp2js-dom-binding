// SVGTextPathElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGTextPathElement : public SVGTextContentElement {
  [[js::name("startOffset")]] SVGAnimatedLength *__startOffset;
  [[js::name("method")]] SVGAnimatedEnumeration *__method;
  [[js::name("spacing")]] SVGAnimatedEnumeration *__spacing;
  [[js::name("href")]] SVGAnimatedString *__href;
 public:
  inline SVGAnimatedLength *startOffset() const;
  inline SVGAnimatedEnumeration *method() const;
  inline SVGAnimatedEnumeration *spacing() const;
  inline SVGAnimatedString *href() const;
};

}  // extern "JS"
}  // namespace dom
