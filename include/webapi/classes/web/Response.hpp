// Response — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Response : public Body {
  [[js::name("ok")]] bool __ok;
  [[js::name("redirected")]] bool __redirected;
  [[js::name("status")]] double __status;
  [[js::name("statusText")]] std::string __statusText;
  [[js::name("url")]] std::string __url;
  [[js::name("type")]] std::string __type;
  [[js::name("headers")]] Headers *__headers;
 public:
  Response();
  explicit Response(const char *body);
  Response(const char *body, const js::Object &init);
  bool ok() const { return __ok; }
  bool redirected() const { return __redirected; }
  int status() const { return (int)__status; }
  std::string statusText() const { return __statusText; }
  std::string url() const { return __url; }
  std::string type() const { return __type; }
  inline Headers *headers() const;
  Response *clone() const;
};

}  // extern "JS"
}  // namespace dom
