// HTMLLabelElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLLabelElement : public HTMLElement {
  [[js::name("htmlFor")]] std::string __htmlFor;
  [[js::name("form")]] HTMLFormElement *__form;
 public:
  std::string htmlFor() const { return __htmlFor; }
  void setHtmlFor(const char *v) { __htmlFor = v; }
  inline HTMLFormElement *form() const;
};

}  // extern "JS"
}  // namespace dom
