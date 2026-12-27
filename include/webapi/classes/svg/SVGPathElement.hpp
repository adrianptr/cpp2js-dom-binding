// SVGPathElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGPathElement : public SVGGraphicsElement {
  [[js::name("pathLength")]] SVGAnimatedNumber *__pathLength;
 public:
  inline SVGAnimatedNumber *pathLength() const;
  double getTotalLength() const;
  SVGPoint *getPointAtLength(double distance) const;
};

}  // extern "JS"
}  // namespace dom
