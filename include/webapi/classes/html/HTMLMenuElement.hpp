// HTMLMenuElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLMenuElement : public HTMLElement {
  [[js::name("compact")]] bool __compact;
 public:
  bool compact() const { return __compact; }
  void setCompact(bool v) { __compact = v; }
};

}  // extern "JS"
}  // namespace dom
