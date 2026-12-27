// HTMLTableColElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTableColElement : public HTMLElement {
  [[js::name("span")]] double __span;
  [[js::name("width")]] std::string __width;
  [[js::name("align")]] std::string __align;
  [[js::name("vAlign")]] std::string __vAlign;
 public:
  int span() const { return (int)__span; }
  void setSpan(int v) { __span = v; }
  std::string width() const { return __width; }
  void setWidth(const char *v) { __width = v; }
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string vAlign() const { return __vAlign; }
  void setVAlign(const char *v) { __vAlign = v; }
};

}  // extern "JS"
}  // namespace dom
