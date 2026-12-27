// RTCDataChannelEvent — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCDataChannelEvent : public Event {
  [[js::name("channel")]] RTCDataChannel *__channel;
 public:
  RTCDataChannelEvent(const char *type, const js::Object &eventInitDict);
  inline RTCDataChannel *channel() const;
};

}  // extern "JS"
}  // namespace dom
