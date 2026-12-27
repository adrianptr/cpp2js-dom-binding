// HTMLEmbedElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLEmbedElement : public HTMLElement {
  [[js::name("src")]] std::string __src;
  [[js::name("type")]] std::string __type;
  [[js::name("width")]] std::string __width;
  [[js::name("height")]] std::string __height;
  [[js::name("name")]] std::string __name;
 public:
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string width() const { return __width; }
  void setWidth(const char *v) { __width = v; }
  std::string height() const { return __height; }
  void setHeight(const char *v) { __height = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // extern "JS"
}  // namespace dom
