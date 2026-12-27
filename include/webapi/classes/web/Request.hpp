// Request — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Request : public Body {
  [[js::name("url")]] std::string __url;
  [[js::name("method")]] std::string __method;
  [[js::name("mode")]] std::string __mode;
  [[js::name("credentials")]] std::string __credentials;
  [[js::name("cache")]] std::string __cache;
  [[js::name("redirect")]] std::string __redirect;
  [[js::name("referrer")]] std::string __referrer;
  [[js::name("integrity")]] std::string __integrity;
  [[js::name("destination")]] std::string __destination;
  [[js::name("headers")]] Headers *__headers;
  [[js::name("signal")]] AbortSignal *__signal;
 public:
  Request(const char *url);
  Request(const char *url, const js::Object &init);
  std::string url() const { return __url; }
  std::string method() const { return __method; }
  std::string mode() const { return __mode; }
  std::string credentials() const { return __credentials; }
  std::string cache() const { return __cache; }
  std::string redirect() const { return __redirect; }
  std::string referrer() const { return __referrer; }
  std::string integrity() const { return __integrity; }
  std::string destination() const { return __destination; }
  inline Headers *headers() const;
  inline AbortSignal *signal() const;
  Request *clone() const;
};

}  // extern "JS"
}  // namespace dom
