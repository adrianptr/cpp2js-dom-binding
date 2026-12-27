// WakeLockSentinel — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class WakeLockSentinel : public EventTarget {
  [[js::name("released")]] bool __released;
  [[js::name("type")]] std::string __type;
  [[js::name("onrelease")]] EventHandler __onrelease;
 public:
  bool released() const { return __released; }
  std::string type() const { return __type; }
  js::Promise<js::Value> release();
  void setOnRelease(const EventHandler &f) { __onrelease = f; }
};

}  // extern "JS"
}  // namespace dom
