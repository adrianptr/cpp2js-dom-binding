// Uint16Array — part of <webapi/webgl>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Uint16Array : public js::Reference {
 public:
  Uint16Array(int length);
  Uint16Array(const js::Array<int> &items);
};

}  // extern "JS"
}  // namespace dom
