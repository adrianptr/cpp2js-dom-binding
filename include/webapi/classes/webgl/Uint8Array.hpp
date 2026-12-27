// Uint8Array — part of <webapi/webgl>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Uint8Array : public js::Reference {
 public:
  Uint8Array(int length);
  Uint8Array(const js::Array<int> &items);
};

}  // extern "JS"
}  // namespace dom
