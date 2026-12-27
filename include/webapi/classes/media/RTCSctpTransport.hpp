// RTCSctpTransport — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCSctpTransport : public EventTarget {
  [[js::name("maxChannels")]] double __maxChannels;
  [[js::name("maxMessageSize")]] double __maxMessageSize;
  [[js::name("onstatechange")]] EventHandler __onstatechange;
  [[js::name("state")]] std::string __state;
  [[js::name("transport")]] RTCDtlsTransport *__transport;
 public:
  RTCSctpTransport();
  double maxChannels() const { return __maxChannels; }
  double maxMessageSize() const { return __maxMessageSize; }
  void setOnStateChange(const EventHandler &f) { __onstatechange = f; }
  std::string state() const { return __state; }
  inline RTCDtlsTransport *transport() const;
};

}  // extern "JS"
}  // namespace dom
