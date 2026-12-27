// RTCIceServer — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCIceServer : public js::Reference {
  [[js::name("credential")]] js::Value __credential;
  [[js::name("urls")]] js::Value __urls;
  [[js::name("username")]] js::Value __username;
 public:
  std::string credential() const { return __credential.isNull() || __credential.isUndefined() ? std::string() : __credential.toString(); }
  void setCredential(const std::string &v) { __credential = v; }
  js::Value urls() const { return __urls; }
  void setUrls(const js::Value &v) { __urls = v; }
  std::string username() const { return __username.isNull() || __username.isUndefined() ? std::string() : __username.toString(); }
  void setUsername(const std::string &v) { __username = v; }
};

}  // extern "JS"
}  // namespace dom
