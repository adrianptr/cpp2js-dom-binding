// HTMLUListElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLUListElement : public HTMLElement {
  [[js::name("type")]] std::string __type;
  [[js::name("compact")]] bool __compact;
 public:
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  bool compact() const { return __compact; }
  void setCompact(bool v) { __compact = v; }
};

}  // extern "JS"
}  // namespace dom
