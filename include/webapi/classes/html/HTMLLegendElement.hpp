// HTMLLegendElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLLegendElement : public HTMLElement {
  [[js::name("align")]] std::string __align;
  [[js::name("form")]] HTMLFormElement *__form;
 public:
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  inline HTMLFormElement *form() const;
};

}  // extern "JS"
}  // namespace dom
