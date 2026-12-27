// RTCIceCandidatePair — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCIceCandidatePair : public js::Reference {
  [[js::name("local")]] RTCIceCandidate *__local;
  [[js::name("remote")]] RTCIceCandidate *__remote;
 public:
  RTCIceCandidate *local() const { return __local; }
  void setLocal(RTCIceCandidate *v) { __local = v; }
  RTCIceCandidate *remote() const { return __remote; }
  void setRemote(RTCIceCandidate *v) { __remote = v; }
};

}  // extern "JS"
}  // namespace dom
