// WebSocket — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class WebSocket : public EventTarget {
  [[js::name("url")]] std::string __url;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("extensions")]] std::string __extensions;
  [[js::name("readyState")]] double __readyState;
  [[js::name("bufferedAmount")]] double __bufferedAmount;
  [[js::name("binaryType")]] std::string __binaryType;
  [[js::name("onopen")]] EventHandler __onopen;
  [[js::name("onmessage")]] EventHandler __onmessage;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onclose")]] EventHandler __onclose;
 public:
  WebSocket(const char *url);
  WebSocket(const char *url, const char *protocol);
  std::string url() const { return __url; }
  std::string protocol() const { return __protocol; }
  std::string extensions() const { return __extensions; }
  int readyState() const { return (int)__readyState; }
  double bufferedAmount() const { return __bufferedAmount; }
  std::string binaryType() const { return __binaryType; }
  void setBinaryType(const char *v) { __binaryType = v; }
  void send(const char *data);
  void send(Blob *data);
  void send(const js::Value &data);
  void close();
  void close(int code);
  void close(int code, const char *reason);
  void setOnOpen(const EventHandler &f) { __onopen = f; }
  void setOnMessage(const EventHandler &f) { __onmessage = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnClose(const EventHandler &f) { __onclose = f; }
};

}  // extern "JS"
}  // namespace dom
