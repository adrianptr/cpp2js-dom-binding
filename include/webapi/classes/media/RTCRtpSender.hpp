// RTCRtpSender — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCRtpSender : public js::Reference {
  [[js::name("dtmf")]] RTCDTMFSender *__dtmf;
  [[js::name("track")]] MediaStreamTrack *__track;
  [[js::name("transform")]] js::Value __transform;
  [[js::name("transport")]] RTCDtlsTransport *__transport;
 public:
  RTCRtpSender();
  inline RTCDTMFSender *dtmf() const;
  inline MediaStreamTrack *track() const;
  js::Value transform() const { return __transform; }
  void setTransform(const js::Value &v) { __transform = v; }
  inline RTCDtlsTransport *transport() const;
  RTCRtpSendParameters *getParameters();
  js::Promise<RTCStatsReport *> getStats();
  js::Promise<js::Value> replaceTrack(MediaStreamTrack *withTrack);
  js::Promise<js::Value> setParameters(const js::Object &parameters, const js::Object &setParameterOptions);
  js::Promise<js::Value> setParameters(const js::Object &parameters);
  void setStreams();
};

}  // extern "JS"
}  // namespace dom
