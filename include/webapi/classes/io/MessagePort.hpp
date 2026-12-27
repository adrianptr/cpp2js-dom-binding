// MessagePort — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MessagePort : public EventTarget {
  [[js::name("onmessage")]] MessageHandler __onmessage;
 public:
  void postMessage(const js::Value &message);
  void postMessage(const js::Value &message, const js::Array<MessagePort *> &transfer);
  void start();
  void close();
  void setOnMessage(const MessageHandler &f) { __onmessage = f; }
};

}  // extern "JS"
}  // namespace dom
