// RTCRtpEncodingParameters — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtpEncodingParameters : public js::Reference {
  [[js::name("rid")]] js::Value __rid;
  [[js::name("active")]] bool __active;
  [[js::name("maxBitrate")]] double __maxBitrate;
  [[js::name("maxFramerate")]] double __maxFramerate;
  [[js::name("networkPriority")]] js::Value __networkPriority;
  [[js::name("priority")]] js::Value __priority;
  [[js::name("scaleResolutionDownBy")]] double __scaleResolutionDownBy;
 public:
  std::string rid() const { return __rid.isNull() || __rid.isUndefined() ? std::string() : __rid.toString(); }
  void setRid(const std::string &v) { __rid = v; }
  bool active() const { return __active; }
  void setActive(bool v) { __active = v; }
  double maxBitrate() const { return __maxBitrate; }
  void setMaxBitrate(double v) { __maxBitrate = v; }
  double maxFramerate() const { return __maxFramerate; }
  void setMaxFramerate(double v) { __maxFramerate = v; }
  std::string networkPriority() const { return __networkPriority.isNull() || __networkPriority.isUndefined() ? std::string() : __networkPriority.toString(); }
  void setNetworkPriority(const std::string &v) { __networkPriority = v; }
  std::string priority() const { return __priority.isNull() || __priority.isUndefined() ? std::string() : __priority.toString(); }
  void setPriority(const std::string &v) { __priority = v; }
  double scaleResolutionDownBy() const { return __scaleResolutionDownBy; }
  void setScaleResolutionDownBy(double v) { __scaleResolutionDownBy = v; }
};

}  // extern "JS"
}  // namespace dom
