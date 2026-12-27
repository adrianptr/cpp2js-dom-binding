// HTMLLIElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLLIElement : public HTMLElement {
  [[js::name("value")]] double __value;
  [[js::name("type")]] std::string __type;
 public:
  int value() const { return (int)__value; }
  void setValue(int v) { __value = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // extern "JS"
}  // namespace dom
