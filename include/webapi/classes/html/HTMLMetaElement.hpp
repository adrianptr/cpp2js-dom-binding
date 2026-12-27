// HTMLMetaElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLMetaElement : public HTMLElement {
  [[js::name("content")]] std::string __content;
  [[js::name("httpEquiv")]] std::string __httpEquiv;
  [[js::name("name")]] std::string __name;
  [[js::name("scheme")]] std::string __scheme;
 public:
  std::string content() const { return __content; }
  void setContent(const char *v) { __content = v; }
  std::string httpEquiv() const { return __httpEquiv; }
  void setHttpEquiv(const char *v) { __httpEquiv = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string scheme() const { return __scheme; }
  void setScheme(const char *v) { __scheme = v; }
};

}  // extern "JS"
}  // namespace dom
