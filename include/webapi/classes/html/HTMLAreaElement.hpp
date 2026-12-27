// HTMLAreaElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLAreaElement : public HTMLElement {
  [[js::name("alt")]] std::string __alt;
  [[js::name("coords")]] std::string __coords;
  [[js::name("shape")]] std::string __shape;
  [[js::name("href")]] std::string __href;
  [[js::name("target")]] std::string __target;
  [[js::name("hash")]] std::string __hash;
  [[js::name("host")]] std::string __host;
  [[js::name("hostname")]] std::string __hostname;
  [[js::name("pathname")]] std::string __pathname;
  [[js::name("port")]] std::string __port;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("search")]] std::string __search;
  [[js::name("noHref")]] bool __noHref;
 public:
  std::string alt() const { return __alt; }
  void setAlt(const char *v) { __alt = v; }
  std::string coords() const { return __coords; }
  void setCoords(const char *v) { __coords = v; }
  std::string shape() const { return __shape; }
  void setShape(const char *v) { __shape = v; }
  std::string href() const { return __href; }
  void setHref(const char *v) { __href = v; }
  std::string target() const { return __target; }
  void setTarget(const char *v) { __target = v; }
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
  bool noHref() const { return __noHref; }
  void setNoHref(bool v) { __noHref = v; }
  std::string toString() const;
};

}  // extern "JS"
}  // namespace dom
