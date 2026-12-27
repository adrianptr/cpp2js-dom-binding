// URL — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class URL : public js::Reference {
  [[js::name("href")]] std::string __href;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("username")]] std::string __username;
  [[js::name("password")]] std::string __password;
  [[js::name("host")]] std::string __host;
  [[js::name("hostname")]] std::string __hostname;
  [[js::name("port")]] std::string __port;
  [[js::name("pathname")]] std::string __pathname;
  [[js::name("search")]] std::string __search;
  [[js::name("hash")]] std::string __hash;
  [[js::name("origin")]] std::string __origin;
  [[js::name("searchParams")]] URLSearchParams *__searchParams;
 public:
  URL(const char *url);
  URL(const char *url, const char *base);
  std::string href() const { return __href; }
  void setHref(const char *v) { __href = v; }
  std::string protocol() const { return __protocol; }
  void setProtocol(const char *v) { __protocol = v; }
  std::string username() const { return __username; }
  void setUsername(const char *v) { __username = v; }
  std::string password() const { return __password; }
  void setPassword(const char *v) { __password = v; }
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
  inline URLSearchParams *searchParams() const;
  std::string toString() const;
  std::string toJSON() const;
  static std::string createObjectURL(Blob *blob);
  static void revokeObjectURL(const char *url);
};

}  // extern "JS"
}  // namespace dom
