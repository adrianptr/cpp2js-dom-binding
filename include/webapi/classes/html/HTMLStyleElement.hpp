// HTMLStyleElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLStyleElement : public HTMLElement {
  [[js::name("media")]] std::string __media;
  [[js::name("type")]] std::string __type;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("sheet")]] CSSStyleSheet *__sheet;
 public:
  std::string media() const { return __media; }
  void setMedia(const char *v) { __media = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  inline CSSStyleSheet *sheet() const;
};

}  // extern "JS"
}  // namespace dom
