// Notification — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Notification : public EventTarget {
  [[js::name("title")]] std::string __title;
  [[js::name("body")]] std::string __body;
  [[js::name("tag")]] std::string __tag;
  [[js::name("onclick")]] EventHandler __onclick;
  [[js::name("onclose")]] EventHandler __onclose;
  [[js::name("onshow")]] EventHandler __onshow;
  [[js::name("onerror")]] EventHandler __onerror;
 public:
  Notification(const char *title);
  Notification(const char *title, const js::Object &options);
  std::string title() const { return __title; }
  std::string body() const { return __body; }
  std::string tag() const { return __tag; }
  void close();
  void setOnClick(const EventHandler &f) { __onclick = f; }
  void setOnClose(const EventHandler &f) { __onclose = f; }
  void setOnShow(const EventHandler &f) { __onshow = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  // `Notification.permission` and `requestPermission`: `notifications()`.
};

}  // extern "JS"
}  // namespace dom
