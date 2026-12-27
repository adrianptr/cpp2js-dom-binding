// RTCRtpParameters — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// What a receiver receives.
class RTCRtpParameters : public js::Reference {
  [[js::name("codecs")]] js::Array<RTCRtpCodecParameters *> __codecs;
  [[js::name("headerExtensions")]] js::Array<RTCRtpHeaderExtensionParameters *> __headerExtensions;
  [[js::name("rtcp")]] RTCRtcpParameters *__rtcp;
 public:
  js::Array<RTCRtpCodecParameters *> codecs() const { return __codecs; }
  void setCodecs(const js::Array<RTCRtpCodecParameters *> &v) { __codecs = v; }
  js::Array<RTCRtpHeaderExtensionParameters *> headerExtensions() const { return __headerExtensions; }
  void setHeaderExtensions(const js::Array<RTCRtpHeaderExtensionParameters *> &v) { __headerExtensions = v; }
  RTCRtcpParameters *rtcp() const { return __rtcp; }
  void setRtcp(RTCRtcpParameters *v) { __rtcp = v; }
};

}  // extern "JS"
}  // namespace dom
