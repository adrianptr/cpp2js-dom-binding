// SVGPointList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGPointList : public js::Reference {
  [[js::name("numberOfItems")]] double __numberOfItems;
 public:
  int numberOfItems() const { return (int)__numberOfItems; }
  void clear();
  SVGPoint *initialize(SVGPoint *item);
  SVGPoint *getItem(int index) const;
  SVGPoint *insertItemBefore(SVGPoint *item, int index);
  SVGPoint *replaceItem(SVGPoint *item, int index);
  SVGPoint *removeItem(int index);
  SVGPoint *appendItem(SVGPoint *item);
};

}  // extern "JS"
}  // namespace dom
