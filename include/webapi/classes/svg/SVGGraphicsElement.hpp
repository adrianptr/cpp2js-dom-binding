// SVGGraphicsElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGGraphicsElement : public SVGElement {
  [[js::name("transform")]] SVGAnimatedTransformList *__transform;
  [[js::name("nearestViewportElement")]] SVGElement *__nearestViewportElement;
  [[js::name("farthestViewportElement")]] SVGElement *__farthestViewportElement;
 public:
  inline SVGAnimatedTransformList *transform() const;
  inline SVGElement *nearestViewportElement() const;
  inline SVGElement *farthestViewportElement() const;
  SVGRect *getBBox() const;
  SVGMatrix *getCTM() const;
  SVGMatrix *getScreenCTM() const;
  SVGMatrix *getTransformToElement(SVGElement *element) const;
};

}  // extern "JS"
}  // namespace dom
