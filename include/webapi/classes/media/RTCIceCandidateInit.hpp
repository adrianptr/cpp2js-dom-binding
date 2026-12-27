// RTCIceCandidateInit — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCIceCandidateInit : public js::Reference {
  [[js::name("candidate")]] js::Value __candidate;
  [[js::name("sdpMid")]] js::Value __sdpMid;
  [[js::name("sdpMLineIndex")]] js::Value __sdpMLineIndex;
  [[js::name("usernameFragment")]] js::Value __usernameFragment;
 public:
  std::string candidate() const { return __candidate.isNull() || __candidate.isUndefined() ? std::string() : __candidate.toString(); }
  void setCandidate(const std::string &v) { __candidate = v; }
  std::string sdpMid() const { return __sdpMid.isNull() || __sdpMid.isUndefined() ? std::string() : __sdpMid.toString(); }
  void setSdpMid(const std::string &v) { __sdpMid = v; }
  js::Value sdpMLineIndex() const { return __sdpMLineIndex; }
  void setSdpMLineIndex(const js::Value &v) { __sdpMLineIndex = v; }
  std::string usernameFragment() const { return __usernameFragment.isNull() || __usernameFragment.isUndefined() ? std::string() : __usernameFragment.toString(); }
  void setUsernameFragment(const std::string &v) { __usernameFragment = v; }
};

}  // extern "JS"
}  // namespace dom
