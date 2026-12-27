// HTMLLinkElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLLinkElement : public HTMLElement {
  [[js::name("href")]] std::string __href;
  [[js::name("rel")]] std::string __rel;
  [[js::name("rev")]] std::string __rev;
  [[js::name("type")]] std::string __type;
  [[js::name("media")]] std::string __media;
  [[js::name("charset")]] std::string __charset;
  [[js::name("hreflang")]] std::string __hreflang;
  [[js::name("target")]] std::string __target;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("sheet")]] CSSStyleSheet *__sheet;
 public:
  std::string href() const { return __href; }
  void setHref(const char *v) { __href = v; }
  std::string rel() const { return __rel; }
  void setRel(const char *v) { __rel = v; }
  std::string rev() const { return __rev; }
  void setRev(const char *v) { __rev = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string media() const { return __media; }
  void setMedia(const char *v) { __media = v; }
  std::string charset() const { return __charset; }
  void setCharset(const char *v) { __charset = v; }
  std::string hreflang() const { return __hreflang; }
  void setHreflang(const char *v) { __hreflang = v; }
  std::string target() const { return __target; }
  void setTarget(const char *v) { __target = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  inline CSSStyleSheet *sheet() const;
};

}  // extern "JS"
}  // namespace dom
