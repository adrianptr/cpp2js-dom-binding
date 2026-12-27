// SVGMarkerElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGMarkerElement : public SVGElement {
  [[js::name("markerUnits")]] SVGAnimatedEnumeration *__markerUnits;
  [[js::name("orientType")]] SVGAnimatedEnumeration *__orientType;
  [[js::name("refX")]] SVGAnimatedLength *__refX;
  [[js::name("refY")]] SVGAnimatedLength *__refY;
  [[js::name("markerWidth")]] SVGAnimatedLength *__markerWidth;
  [[js::name("markerHeight")]] SVGAnimatedLength *__markerHeight;
  [[js::name("orientAngle")]] SVGAnimatedAngle *__orientAngle;
  [[js::name("viewBox")]] SVGAnimatedRect *__viewBox;
 public:
  inline SVGAnimatedEnumeration *markerUnits() const;
  inline SVGAnimatedEnumeration *orientType() const;
  inline SVGAnimatedLength *refX() const;
  inline SVGAnimatedLength *refY() const;
  inline SVGAnimatedLength *markerWidth() const;
  inline SVGAnimatedLength *markerHeight() const;
  inline SVGAnimatedAngle *orientAngle() const;
  inline SVGAnimatedRect *viewBox() const;
  void setOrientToAuto();
  void setOrientToAngle(SVGAngle *angle);
};

}  // extern "JS"
}  // namespace dom
