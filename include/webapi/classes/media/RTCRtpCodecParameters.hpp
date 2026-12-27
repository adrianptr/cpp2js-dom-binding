// RTCRtpCodecParameters — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtpCodecParameters : public js::Reference {
  [[js::name("mimeType")]] std::string __mimeType;
  [[js::name("clockRate")]] double __clockRate;
  [[js::name("channels")]] double __channels;
  [[js::name("sdpFmtpLine")]] js::Value __sdpFmtpLine;
  [[js::name("payloadType")]] int __payloadType;
 public:
  std::string mimeType() const { return __mimeType; }
  void setMimeType(const std::string &v) { __mimeType = v; }
  double clockRate() const { return __clockRate; }
  void setClockRate(double v) { __clockRate = v; }
  double channels() const { return __channels; }
  void setChannels(double v) { __channels = v; }
  std::string sdpFmtpLine() const { return __sdpFmtpLine.isNull() || __sdpFmtpLine.isUndefined() ? std::string() : __sdpFmtpLine.toString(); }
  void setSdpFmtpLine(const std::string &v) { __sdpFmtpLine = v; }
  int payloadType() const { return __payloadType; }
  void setPayloadType(int v) { __payloadType = v; }
};

}  // extern "JS"
}  // namespace dom
