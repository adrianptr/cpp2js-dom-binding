// HTMLQuoteElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLQuoteElement : public HTMLElement {
  [[js::name("cite")]] std::string __cite;
 public:
  std::string cite() const { return __cite; }
  void setCite(const char *v) { __cite = v; }
};

}  // extern "JS"
}  // namespace dom
