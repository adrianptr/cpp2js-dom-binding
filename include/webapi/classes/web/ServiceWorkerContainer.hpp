// ServiceWorkerContainer — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ServiceWorkerContainer : public EventTarget {
  [[js::name("ready")]] js::Promise<ServiceWorkerRegistration *> __ready;
  [[js::name("onmessage")]] MessageHandler __onmessage;
  [[js::name("oncontrollerchange")]] EventHandler __oncontrollerchange;
  [[js::name("controller")]] ServiceWorker *__controller;
 public:
  inline ServiceWorker *controller() const;
  js::Promise<ServiceWorkerRegistration *> ready() const { return __ready; }
  [[js::name("register")]] js::Promise<ServiceWorkerRegistration *> registerWorker(const char *url);
  [[js::name("register")]] js::Promise<ServiceWorkerRegistration *> registerWorker(const char *url, const js::Object &options);
  js::Promise<ServiceWorkerRegistration *> getRegistration();
  void setOnMessage(const MessageHandler &f) { __onmessage = f; }
  void setOnControllerChange(const EventHandler &f) { __oncontrollerchange = f; }
};

}  // extern "JS"
}  // namespace dom
