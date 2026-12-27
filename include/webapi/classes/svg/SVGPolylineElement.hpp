// SVGPolylineElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGPolylineElement : public SVGGraphicsElement {
  [[js::name("points")]] SVGPointList *__points;
  [[js::name("animatedPoints")]] SVGPointList *__animatedPoints;
 public:
  inline SVGPointList *points() const;
  inline SVGPointList *animatedPoints() const;
};

}  // extern "JS"
}  // namespace dom
