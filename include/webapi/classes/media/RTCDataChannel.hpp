// RTCDataChannel — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCDataChannel : public EventTarget {
  [[js::name("binaryType")]] std::string __binaryType;
  [[js::name("bufferedAmount")]] double __bufferedAmount;
  [[js::name("bufferedAmountLowThreshold")]] double __bufferedAmountLowThreshold;
  [[js::name("id")]] double __id;
  [[js::name("label")]] std::string __label;
  [[js::name("maxPacketLifeTime")]] double __maxPacketLifeTime;
  [[js::name("maxRetransmits")]] double __maxRetransmits;
  [[js::name("negotiated")]] bool __negotiated;
  [[js::name("onbufferedamountlow")]] EventHandler __onbufferedamountlow;
  [[js::name("onclose")]] EventHandler __onclose;
  [[js::name("onclosing")]] EventHandler __onclosing;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onmessage")]] MessageHandler __onmessage;
  [[js::name("onopen")]] EventHandler __onopen;
  [[js::name("ordered")]] bool __ordered;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("readyState")]] std::string __readyState;
 public:
  RTCDataChannel();
  std::string binaryType() const { return __binaryType; }
  void setBinaryType(const char *v) { __binaryType = v; }
  double bufferedAmount() const { return __bufferedAmount; }
  double bufferedAmountLowThreshold() const { return __bufferedAmountLowThreshold; }
  void setBufferedAmountLowThreshold(double v) { __bufferedAmountLowThreshold = v; }
  double id() const { return __id; }
  std::string label() const { return __label; }
  double maxPacketLifeTime() const { return __maxPacketLifeTime; }
  double maxRetransmits() const { return __maxRetransmits; }
  bool negotiated() const { return __negotiated; }
  void setOnBufferedAmountLow(const EventHandler &f) { __onbufferedamountlow = f; }
  void setOnClose(const EventHandler &f) { __onclose = f; }
  void setOnClosing(const EventHandler &f) { __onclosing = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnMessage(const MessageHandler &f) { __onmessage = f; }
  void setOnOpen(const EventHandler &f) { __onopen = f; }
  bool ordered() const { return __ordered; }
  std::string protocol() const { return __protocol; }
  std::string readyState() const { return __readyState; }
  void close();
  void send(const char *data);
  void send(Blob *data);
  void send(const js::Value &data);
};

}  // extern "JS"
}  // namespace dom
