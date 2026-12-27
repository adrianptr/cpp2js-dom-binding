// RTCDtlsTransport — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCDtlsTransport : public EventTarget {
  [[js::name("iceTransport")]] RTCIceTransport *__iceTransport;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onstatechange")]] EventHandler __onstatechange;
  [[js::name("state")]] std::string __state;
 public:
  RTCDtlsTransport();
  inline RTCIceTransport *iceTransport() const;
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnStateChange(const EventHandler &f) { __onstatechange = f; }
  std::string state() const { return __state; }
  js::Array<js::Value> getRemoteCertificates();
};

}  // extern "JS"
}  // namespace dom
