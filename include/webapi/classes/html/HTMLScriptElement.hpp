// HTMLScriptElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLScriptElement : public HTMLElement {
  [[js::name("src")]] std::string __src;
  [[js::name("type")]] std::string __type;
  [[js::name("charset")]] std::string __charset;
  [[js::name("text")]] std::string __text;
  [[js::name("crossOrigin")]] std::string __crossOrigin;
  [[js::name("htmlFor")]] std::string __htmlFor;
  [[js::name("event")]] std::string __event;
  [[js::name("async")]] bool __async;
  [[js::name("defer")]] bool __defer;
 public:
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string charset() const { return __charset; }
  void setCharset(const char *v) { __charset = v; }
  std::string text() const { return __text; }
  void setText(const char *v) { __text = v; }
  std::string crossOrigin() const { return __crossOrigin; }
  void setCrossOrigin(const char *v) { __crossOrigin = v; }
  std::string htmlFor() const { return __htmlFor; }
  void setHtmlFor(const char *v) { __htmlFor = v; }
  std::string event() const { return __event; }
  void setEvent(const char *v) { __event = v; }
  bool async() const { return __async; }
  void setAsync(bool v) { __async = v; }
  bool defer() const { return __defer; }
  void setDefer(bool v) { __defer = v; }
};

}  // extern "JS"
}  // namespace dom
