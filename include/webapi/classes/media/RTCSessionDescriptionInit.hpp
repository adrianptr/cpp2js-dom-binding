// RTCSessionDescriptionInit — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// An offer or an answer.
class RTCSessionDescriptionInit : public js::Reference {
  [[js::name("sdp")]] js::Value __sdp;
  [[js::name("type")]] js::Value __type;
 public:
  std::string sdp() const { return __sdp.isNull() || __sdp.isUndefined() ? std::string() : __sdp.toString(); }
  void setSdp(const std::string &v) { __sdp = v; }
  std::string type() const { return __type.isNull() || __type.isUndefined() ? std::string() : __type.toString(); }
  void setType(const std::string &v) { __type = v; }
};

}  // extern "JS"
}  // namespace dom
