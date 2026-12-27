// EventTarget — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class EventTarget : public js::Reference {
 public:
  void addEventListener(const char *type, const EventHandler &h, bool capture = false);
  void removeEventListener(const char *type, const EventHandler &h, bool capture = false);
  bool dispatchEvent(Event *e);
};

}  // extern "JS"
}  // namespace dom
