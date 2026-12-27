// HTMLSourceElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLSourceElement : public HTMLElement {
  [[js::name("src")]] std::string __src;
  [[js::name("type")]] std::string __type;
  [[js::name("media")]] std::string __media;
 public:
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string media() const { return __media; }
  void setMedia(const char *v) { __media = v; }
};

}  // extern "JS"
}  // namespace dom
