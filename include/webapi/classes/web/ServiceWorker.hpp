// ServiceWorker — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ServiceWorker : public EventTarget {
  [[js::name("scriptURL")]] std::string __scriptURL;
  [[js::name("state")]] std::string __state;
  [[js::name("onstatechange")]] EventHandler __onstatechange;
 public:
  std::string scriptURL() const { return __scriptURL; }
  std::string state() const { return __state; }
  void postMessage(const js::Value &message);
  void setOnStateChange(const EventHandler &f) { __onstatechange = f; }
};

}  // extern "JS"
}  // namespace dom
