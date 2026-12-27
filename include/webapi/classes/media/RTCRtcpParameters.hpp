// RTCRtcpParameters — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtcpParameters : public js::Reference {
  [[js::name("cname")]] js::Value __cname;
  [[js::name("reducedSize")]] bool __reducedSize;
 public:
  std::string cname() const { return __cname.isNull() || __cname.isUndefined() ? std::string() : __cname.toString(); }
  void setCname(const std::string &v) { __cname = v; }
  bool reducedSize() const { return __reducedSize; }
  void setReducedSize(bool v) { __reducedSize = v; }
};

}  // extern "JS"
}  // namespace dom
