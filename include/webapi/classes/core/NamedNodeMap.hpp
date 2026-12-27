// NamedNodeMap — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class NamedNodeMap : public js::Reference {
  [[js::name("length")]] double __length;
 public:
  int length() const { return (int)__length; }
  Attr *item(int index) const;
  Attr *getNamedItem(const char *name) const;
  Attr *setNamedItem(Attr *attr);
  Attr *removeNamedItem(const char *name);
  Attr *getNamedItemNS(const char *namespaceURI, const char *localName) const;
  Attr *setNamedItemNS(Attr *attr);
  Attr *removeNamedItemNS(const char *namespaceURI, const char *localName);
};

}  // extern "JS"
}  // namespace dom
