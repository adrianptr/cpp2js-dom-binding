// RTCPeerConnectionIceEvent — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCPeerConnectionIceEvent : public Event {
  [[js::name("candidate")]] RTCIceCandidate *__candidate;
 public:
  RTCPeerConnectionIceEvent(const char *type, const js::Object &eventInitDict);
  explicit RTCPeerConnectionIceEvent(const char *type);
  inline RTCIceCandidate *candidate() const;
};

}  // extern "JS"
}  // namespace dom
