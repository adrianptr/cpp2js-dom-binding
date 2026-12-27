// BroadcastChannel — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class BroadcastChannel : public EventTarget {
  [[js::name("name")]] std::string __name;
  [[js::name("onmessage")]] MessageHandler __onmessage;
 public:
  BroadcastChannel(const char *name);
  std::string name() const { return __name; }
  void postMessage(const js::Value &message);
  void close();
  void setOnMessage(const MessageHandler &f) { __onmessage = f; }
};

}  // extern "JS"
}  // namespace dom
