// Worklet — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Worklet : public js::Reference {
 public:
  Worklet();
  js::Promise<js::Value> addModule(const js::Value &moduleURL, const js::Object &options);
  js::Promise<js::Value> addModule(const js::Value &moduleURL);
};

}  // extern "JS"
}  // namespace dom
