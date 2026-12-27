// Body — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Body : public js::Reference {
  [[js::name("bodyUsed")]] bool __bodyUsed;
  [[js::name("body")]] ReadableStream *__body;
 public:
  bool bodyUsed() const { return __bodyUsed; }
  inline ReadableStream *body() const;
  js::Promise<std::string> text();
  js::Promise<js::Value> json();
  js::Promise<js::Value> arrayBuffer();
  js::Promise<Blob *> blob();
  js::Promise<FormData *> formData();
};

}  // extern "JS"
}  // namespace dom
