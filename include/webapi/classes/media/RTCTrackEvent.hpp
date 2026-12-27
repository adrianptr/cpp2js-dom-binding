// RTCTrackEvent — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCTrackEvent : public Event {
  [[js::name("receiver")]] RTCRtpReceiver *__receiver;
  [[js::name("streams")]] js::Array<MediaStream *> __streams;
  [[js::name("track")]] MediaStreamTrack *__track;
  [[js::name("transceiver")]] RTCRtpTransceiver *__transceiver;
 public:
  RTCTrackEvent(const char *type, const js::Object &eventInitDict);
  inline RTCRtpReceiver *receiver() const;
  inline js::Array<MediaStream *> streams() const;
  inline MediaStreamTrack *track() const;
  inline RTCRtpTransceiver *transceiver() const;
};

}  // extern "JS"
}  // namespace dom
