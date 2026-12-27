// RTCRtpHeaderExtensionParameters — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtpHeaderExtensionParameters : public js::Reference {
  [[js::name("id")]] int __id;
  [[js::name("uri")]] std::string __uri;
  [[js::name("encrypted")]] bool __encrypted;
 public:
  int id() const { return __id; }
  void setId(int v) { __id = v; }
  std::string uri() const { return __uri; }
  void setUri(const std::string &v) { __uri = v; }
  bool encrypted() const { return __encrypted; }
  void setEncrypted(bool v) { __encrypted = v; }
};

}  // extern "JS"
}  // namespace dom
