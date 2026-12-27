// HTMLDetailsElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLDetailsElement : public HTMLElement {
  [[js::name("open")]] bool __open;
 public:
  bool open() const { return __open; }
  void setOpen(bool v) { __open = v; }
};

}  // extern "JS"
}  // namespace dom
