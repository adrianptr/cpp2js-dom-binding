// DedicatedWorkerGlobalScope — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DedicatedWorkerGlobalScope : public EventTarget {
  [[js::name("onmessage")]] MessageHandler __onmessage;
  [[js::name("onerror")]] EventHandler __onerror;
 public:
  void postMessage(const js::Value &message);
  void postMessage(const js::Value &message, const js::Array<MessagePort *> &transfer);
  void close();
  void importScripts(const char *url);
  void setOnMessage(const MessageHandler &f) { __onmessage = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
};

}  // extern "JS"
}  // namespace dom
