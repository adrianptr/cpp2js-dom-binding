// SVGLengthList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGLengthList : public js::Reference {
  [[js::name("numberOfItems")]] double __numberOfItems;
 public:
  int numberOfItems() const { return (int)__numberOfItems; }
  void clear();
  SVGLength *initialize(SVGLength *item);
  SVGLength *getItem(int index) const;
  SVGLength *insertItemBefore(SVGLength *item, int index);
  SVGLength *replaceItem(SVGLength *item, int index);
  SVGLength *removeItem(int index);
  SVGLength *appendItem(SVGLength *item);
};

}  // extern "JS"
}  // namespace dom
