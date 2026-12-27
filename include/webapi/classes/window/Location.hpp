// Location — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Location : public js::Reference {
  [[js::name("href")]] std::string __href;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("host")]] std::string __host;
  [[js::name("hostname")]] std::string __hostname;
  [[js::name("port")]] std::string __port;
  [[js::name("pathname")]] std::string __pathname;
  [[js::name("search")]] std::string __search;
  [[js::name("hash")]] std::string __hash;
  [[js::name("origin")]] std::string __origin;
 public:
  std::string href() const { return __href; }
  void setHref(const char *v) { __href = v; }
  std::string protocol() const { return __protocol; }
  void setProtocol(const char *v) { __protocol = v; }
  std::string host() const { return __host; }
  void setHost(const char *v) { __host = v; }
  std::string hostname() const { return __hostname; }
  void setHostname(const char *v) { __hostname = v; }
  std::string port() const { return __port; }
  void setPort(const char *v) { __port = v; }
  std::string pathname() const { return __pathname; }
  void setPathname(const char *v) { __pathname = v; }
  std::string search() const { return __search; }
  void setSearch(const char *v) { __search = v; }
  std::string hash() const { return __hash; }
  void setHash(const char *v) { __hash = v; }
  std::string origin() const { return __origin; }
  void assign(const char *url);
  void replace(const char *url);
  void reload();
  void reload(bool force);
  std::string toString() const;
};

}  // extern "JS"
}  // namespace dom
