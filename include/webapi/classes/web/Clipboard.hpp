// Clipboard — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Clipboard : public EventTarget {
 public:
  js::Promise<std::string> readText();
  js::Promise<js::Value> writeText(const char *text);
  js::Promise<js::Value> read();
  js::Promise<js::Value> write(const js::Value &items);
};

}  // extern "JS"
}  // namespace dom
