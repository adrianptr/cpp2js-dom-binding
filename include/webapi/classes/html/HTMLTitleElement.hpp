// HTMLTitleElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTitleElement : public HTMLElement {
  [[js::name("text")]] std::string __text;
 public:
  std::string text() const { return __text; }
  void setText(const char *v) { __text = v; }
};

}  // extern "JS"
}  // namespace dom
