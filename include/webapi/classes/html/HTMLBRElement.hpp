// HTMLBRElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLBRElement : public HTMLElement {
  [[js::name("clear")]] std::string __clear;
 public:
  std::string clear() const { return __clear; }
  void setClear(const char *v) { __clear = v; }
};

}  // extern "JS"
}  // namespace dom
