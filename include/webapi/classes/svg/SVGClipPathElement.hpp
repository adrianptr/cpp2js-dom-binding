// SVGClipPathElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGClipPathElement : public SVGGraphicsElement {
  [[js::name("clipPathUnits")]] SVGAnimatedEnumeration *__clipPathUnits;
 public:
  inline SVGAnimatedEnumeration *clipPathUnits() const;
};

}  // extern "JS"
}  // namespace dom
