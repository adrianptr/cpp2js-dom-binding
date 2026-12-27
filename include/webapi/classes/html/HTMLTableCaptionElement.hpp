// HTMLTableCaptionElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTableCaptionElement : public HTMLElement {
  [[js::name("align")]] std::string __align;
 public:
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
};

}  // extern "JS"
}  // namespace dom
