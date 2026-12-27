// UIEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class UIEvent : public Event {
  [[js::name("detail")]] double __detail;
  [[js::name("view")]] Window *__view;
 public:
  inline Window *view() const;
  int detail() const { return (int)__detail; }
  void initUIEvent(const char *type, bool bubbles, bool cancelable, Window *view, int detail);
};

}  // extern "JS"
}  // namespace dom
