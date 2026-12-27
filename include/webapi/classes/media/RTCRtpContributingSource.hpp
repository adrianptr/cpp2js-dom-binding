// RTCRtpContributingSource — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtpContributingSource : public js::Reference {
  [[js::name("audioLevel")]] double __audioLevel;
  [[js::name("rtpTimestamp")]] double __rtpTimestamp;
  [[js::name("source")]] double __source;
  [[js::name("timestamp")]] double __timestamp;
 public:
  double audioLevel() const { return __audioLevel; }
  void setAudioLevel(double v) { __audioLevel = v; }
  double rtpTimestamp() const { return __rtpTimestamp; }
  void setRtpTimestamp(double v) { __rtpTimestamp = v; }
  double source() const { return __source; }
  void setSource(double v) { __source = v; }
  double timestamp() const { return __timestamp; }
  void setTimestamp(double v) { __timestamp = v; }
};

}  // extern "JS"
}  // namespace dom
