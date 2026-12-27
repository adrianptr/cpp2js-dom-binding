// SVGStringList — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGStringList : public js::Reference {
  [[js::name("numberOfItems")]] double __numberOfItems;
 public:
  int numberOfItems() const { return (int)__numberOfItems; }
  void clear();
  std::string initialize(const char *item);
  std::string getItem(int index) const;
  std::string insertItemBefore(const char *item, int index);
  std::string replaceItem(const char *item, int index);
  std::string removeItem(int index);
  std::string appendItem(const char *item);
};

}  // extern "JS"
}  // namespace dom
