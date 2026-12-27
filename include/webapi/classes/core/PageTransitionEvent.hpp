// PageTransitionEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PageTransitionEvent : public Event {
  [[js::name("persisted")]] bool __persisted;
 public:
  bool persisted() const { return __persisted; }
};

}  // extern "JS"
}  // namespace dom
