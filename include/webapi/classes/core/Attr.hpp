// Attr — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Attr : public Node {
  [[js::name("name")]] std::string __name;
  [[js::name("value")]] std::string __value;
  [[js::name("specified")]] bool __specified;
  [[js::name("ownerElement")]] Element *__ownerElement;
 public:
  std::string name() const { return __name; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  bool specified() const { return __specified; }
  inline Element *ownerElement() const;
};

}  // extern "JS"
}  // namespace dom
