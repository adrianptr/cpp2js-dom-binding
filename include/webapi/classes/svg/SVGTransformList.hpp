// SVGTransformList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGTransformList : public js::Reference {
  [[js::name("numberOfItems")]] double __numberOfItems;
 public:
  int numberOfItems() const { return (int)__numberOfItems; }
  void clear();
  SVGTransform *initialize(SVGTransform *item);
  SVGTransform *getItem(int index) const;
  SVGTransform *insertItemBefore(SVGTransform *item, int index);
  SVGTransform *replaceItem(SVGTransform *item, int index);
  SVGTransform *removeItem(int index);
  SVGTransform *appendItem(SVGTransform *item);
  SVGTransform *createSVGTransformFromMatrix(SVGMatrix *matrix);
  SVGTransform *consolidate();
};

}  // extern "JS"
}  // namespace dom
