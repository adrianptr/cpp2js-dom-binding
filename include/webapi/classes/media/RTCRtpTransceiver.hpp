// RTCRtpTransceiver — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtpTransceiver : public js::Reference {
  [[js::name("currentDirection")]] std::string __currentDirection;
  [[js::name("direction")]] std::string __direction;
  [[js::name("mid")]] std::string __mid;
  [[js::name("receiver")]] RTCRtpReceiver *__receiver;
  [[js::name("sender")]] RTCRtpSender *__sender;
 public:
  RTCRtpTransceiver();
  std::string currentDirection() const { return __currentDirection; }
  std::string direction() const { return __direction; }
  void setDirection(const char *v) { __direction = v; }
  std::string mid() const { return __mid; }
  inline RTCRtpReceiver *receiver() const;
  inline RTCRtpSender *sender() const;
  void setCodecPreferences(const js::Array<js::Value> &codecs);
  void stop();
};

}  // extern "JS"
}  // namespace dom
