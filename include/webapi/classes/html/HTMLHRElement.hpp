// HTMLHRElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLHRElement : public HTMLElement {
  [[js::name("align")]] std::string __align;
  [[js::name("color")]] std::string __color;
  [[js::name("width")]] std::string __width;
  [[js::name("size")]] double __size;
  [[js::name("noShade")]] bool __noShade;
 public:
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string color() const { return __color; }
  void setColor(const char *v) { __color = v; }
  std::string width() const { return __width; }
  void setWidth(const char *v) { __width = v; }
  int size() const { return (int)__size; }
  void setSize(int v) { __size = v; }
  bool noShade() const { return __noShade; }
  void setNoShade(bool v) { __noShade = v; }
};

}  // extern "JS"
}  // namespace dom
