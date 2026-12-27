// RTCConfiguration — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCConfiguration : public js::Reference {
  [[js::name("bundlePolicy")]] js::Value __bundlePolicy;
  [[js::name("certificates")]] js::Array<js::Value> __certificates;
  [[js::name("iceCandidatePoolSize")]] double __iceCandidatePoolSize;
  [[js::name("iceServers")]] js::Array<RTCIceServer *> __iceServers;
  [[js::name("iceTransportPolicy")]] js::Value __iceTransportPolicy;
  [[js::name("rtcpMuxPolicy")]] js::Value __rtcpMuxPolicy;
 public:
  std::string bundlePolicy() const { return __bundlePolicy.isNull() || __bundlePolicy.isUndefined() ? std::string() : __bundlePolicy.toString(); }
  void setBundlePolicy(const std::string &v) { __bundlePolicy = v; }
  js::Array<js::Value> certificates() const { return __certificates; }
  void setCertificates(const js::Array<js::Value> &v) { __certificates = v; }
  double iceCandidatePoolSize() const { return __iceCandidatePoolSize; }
  void setIceCandidatePoolSize(double v) { __iceCandidatePoolSize = v; }
  js::Array<RTCIceServer *> iceServers() const { return __iceServers; }
  void setIceServers(const js::Array<RTCIceServer *> &v) { __iceServers = v; }
  std::string iceTransportPolicy() const { return __iceTransportPolicy.isNull() || __iceTransportPolicy.isUndefined() ? std::string() : __iceTransportPolicy.toString(); }
  void setIceTransportPolicy(const std::string &v) { __iceTransportPolicy = v; }
  std::string rtcpMuxPolicy() const { return __rtcpMuxPolicy.isNull() || __rtcpMuxPolicy.isUndefined() ? std::string() : __rtcpMuxPolicy.toString(); }
  void setRtcpMuxPolicy(const std::string &v) { __rtcpMuxPolicy = v; }
};

}  // extern "JS"
}  // namespace dom
