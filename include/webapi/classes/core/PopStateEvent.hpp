// PopStateEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PopStateEvent : public Event {
  [[js::name("state")]] js::Value __state;
 public:
  js::Value state() const { return __state; }
};

}  // extern "JS"
}  // namespace dom
