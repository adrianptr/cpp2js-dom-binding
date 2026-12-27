// HTMLAnchorElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLAnchorElement : public HTMLElement {
  [[js::name("href")]] std::string __href;
  [[js::name("target")]] std::string __target;
  [[js::name("rel")]] std::string __rel;
  [[js::name("rev")]] std::string __rev;
  [[js::name("charset")]] std::string __charset;
  [[js::name("coords")]] std::string __coords;
  [[js::name("hreflang")]] std::string __hreflang;
  [[js::name("name")]] std::string __name;
  [[js::name("shape")]] std::string __shape;
  [[js::name("type")]] std::string __type;
  [[js::name("text")]] std::string __text;
  [[js::name("hash")]] std::string __hash;
  [[js::name("host")]] std::string __host;
  [[js::name("hostname")]] std::string __hostname;
  [[js::name("pathname")]] std::string __pathname;
  [[js::name("port")]] std::string __port;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("search")]] std::string __search;
 public:
  std::string href() const { return __href; }
  void setHref(const char *v) { __href = v; }
  std::string target() const { return __target; }
  void setTarget(const char *v) { __target = v; }
  std::string rel() const { return __rel; }
  void setRel(const char *v) { __rel = v; }
  std::string rev() const { return __rev; }
  void setRev(const char *v) { __rev = v; }
  std::string charset() const { return __charset; }
  void setCharset(const char *v) { __charset = v; }
  std::string coords() const { return __coords; }
  void setCoords(const char *v) { __coords = v; }
  std::string hreflang() const { return __hreflang; }
  void setHreflang(const char *v) { __hreflang = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string shape() const { return __shape; }
  void setShape(const char *v) { __shape = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string text() const { return __text; }
  void setText(const char *v) { __text = v; }
  std::string hash() const { return __hash; }
  void setHash(const char *v) { __hash = v; }
  std::string host() const { return __host; }
  void setHost(const char *v) { __host = v; }
  std::string hostname() const { return __hostname; }
  void setHostname(const char *v) { __hostname = v; }
  std::string pathname() const { return __pathname; }
  void setPathname(const char *v) { __pathname = v; }
  std::string port() const { return __port; }
  void setPort(const char *v) { __port = v; }
  std::string protocol() const { return __protocol; }
  void setProtocol(const char *v) { __protocol = v; }
  std::string search() const { return __search; }
  void setSearch(const char *v) { __search = v; }
  std::string toString() const;
};

}  // extern "JS"
}  // namespace dom
