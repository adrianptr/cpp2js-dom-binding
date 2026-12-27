// Worker — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Worker : public EventTarget {
  [[js::name("onmessage")]] MessageHandler __onmessage;
  [[js::name("onerror")]] EventHandler __onerror;
 public:
  Worker(const char *url);
  void postMessage(const js::Value &message);
  void postMessage(const js::Value &message, const js::Array<MessagePort *> &transfer);
  void terminate();
  void setOnMessage(const MessageHandler &f) { __onmessage = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  // The global object inside a worker: `workerScope()`.
};

}  // extern "JS"
}  // namespace dom
