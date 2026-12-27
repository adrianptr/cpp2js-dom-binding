// EventSource — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class EventSource : public EventTarget {
  [[js::name("url")]] std::string __url;
  [[js::name("readyState")]] double __readyState;
  [[js::name("withCredentials")]] bool __withCredentials;
  [[js::name("onopen")]] EventHandler __onopen;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onmessage")]] MessageHandler __onmessage;
 public:
  EventSource(const char *url);
  std::string url() const { return __url; }
  int readyState() const { return (int)__readyState; }
  bool withCredentials() const { return __withCredentials; }
  void close();
  void setOnOpen(const EventHandler &f) { __onopen = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnMessage(const MessageHandler &f) { __onmessage = f; }
};

}  // extern "JS"
}  // namespace dom
