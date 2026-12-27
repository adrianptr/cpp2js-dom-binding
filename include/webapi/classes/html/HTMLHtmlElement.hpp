// HTMLHtmlElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLHtmlElement : public HTMLElement {
  [[js::name("version")]] std::string __version;
 public:
  std::string version() const { return __version; }
  void setVersion(const char *v) { __version = v; }
};

}  // extern "JS"
}  // namespace dom
