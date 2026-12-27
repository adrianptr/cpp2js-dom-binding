// ReadableStream — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ReadableStream : public js::Reference {
  [[js::name("locked")]] bool __locked;
 public:
  bool locked() const { return __locked; }
  ReadableStreamDefaultReader *getReader();
  js::Promise<js::Value> cancel();
  js::Promise<js::Value> cancel(const js::Value &reason);
};

}  // extern "JS"
}  // namespace dom
