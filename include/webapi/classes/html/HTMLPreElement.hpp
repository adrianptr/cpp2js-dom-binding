// HTMLPreElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLPreElement : public HTMLElement {
  [[js::name("width")]] double __width;
 public:
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
};

}  // extern "JS"
}  // namespace dom
