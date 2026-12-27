// MessageChannel — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MessageChannel : public js::Reference {
  [[js::name("port1")]] MessagePort *__port1;
  [[js::name("port2")]] MessagePort *__port2;
 public:
  MessageChannel();
  inline MessagePort *port1() const;
  inline MessagePort *port2() const;
};

}  // extern "JS"
}  // namespace dom
