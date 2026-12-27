// SVGNumberList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGNumberList : public js::Reference {
  [[js::name("numberOfItems")]] double __numberOfItems;
 public:
  int numberOfItems() const { return (int)__numberOfItems; }
  void clear();
  SVGNumber *initialize(SVGNumber *item);
  SVGNumber *getItem(int index) const;
  SVGNumber *insertItemBefore(SVGNumber *item, int index);
  SVGNumber *replaceItem(SVGNumber *item, int index);
  SVGNumber *removeItem(int index);
  SVGNumber *appendItem(SVGNumber *item);
};

}  // extern "JS"
}  // namespace dom
