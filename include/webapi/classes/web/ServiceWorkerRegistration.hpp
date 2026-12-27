// ServiceWorkerRegistration — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ServiceWorkerRegistration : public EventTarget {
  [[js::name("scope")]] std::string __scope;
  [[js::name("onupdatefound")]] EventHandler __onupdatefound;
  [[js::name("installing")]] ServiceWorker *__installing;
  [[js::name("waiting")]] ServiceWorker *__waiting;
  [[js::name("active")]] ServiceWorker *__active;
 public:
  inline ServiceWorker *installing() const;
  inline ServiceWorker *waiting() const;
  inline ServiceWorker *active() const;
  std::string scope() const { return __scope; }
  js::Promise<js::Value> update();
  js::Promise<bool> unregister();
  js::Promise<js::Value> showNotification(const char *title);
  js::Promise<js::Value> showNotification(const char *title, const js::Object &options);
  void setOnUpdateFound(const EventHandler &f) { __onupdatefound = f; }
};

}  // extern "JS"
}  // namespace dom
