// ReadableStreamDefaultReader — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ReadableStreamDefaultReader : public js::Reference {
 public:
  js::Promise<js::Value> read();
  js::Promise<js::Value> cancel();
  js::Promise<js::Value> cancel(const js::Value &reason);
  void releaseLock();
};

}  // extern "JS"
}  // namespace dom
