// RTCRtpReceiver — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtpReceiver : public js::Reference {
  [[js::name("jitterBufferTarget")]] double __jitterBufferTarget;
  [[js::name("track")]] MediaStreamTrack *__track;
  [[js::name("transform")]] js::Value __transform;
  [[js::name("transport")]] RTCDtlsTransport *__transport;
 public:
  RTCRtpReceiver();
  double jitterBufferTarget() const { return __jitterBufferTarget; }
  void setJitterBufferTarget(double v) { __jitterBufferTarget = v; }
  inline MediaStreamTrack *track() const;
  js::Value transform() const { return __transform; }
  void setTransform(const js::Value &v) { __transform = v; }
  inline RTCDtlsTransport *transport() const;
  js::Array<RTCRtpContributingSource *> getContributingSources();
  RTCRtpParameters *getParameters();
  js::Promise<RTCStatsReport *> getStats();
  js::Array<RTCRtpContributingSource *> getSynchronizationSources();
};

}  // extern "JS"
}  // namespace dom
