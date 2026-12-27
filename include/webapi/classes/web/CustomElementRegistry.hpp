// CustomElementRegistry — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CustomElementRegistry : public js::Reference {
 public:
  // A constructor written in JavaScript: C++ classes cannot be custom elements yet.
  void define(const char *name, const js::Value &constructor);
  void define(const char *name, const js::Value &constructor, const js::Object &options);
  js::Value get(const char *name) const;
  js::Promise<js::Value> whenDefined(const char *name);
};

}  // extern "JS"
}  // namespace dom
