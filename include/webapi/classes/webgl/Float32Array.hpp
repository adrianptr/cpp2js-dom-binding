// Float32Array — part of <webapi/webgl>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// Typed arrays for buffers and textures.
class Float32Array : public js::Reference {
 public:
  Float32Array(int length);
  Float32Array(const js::Array<double> &items);
};

}  // extern "JS"
}  // namespace dom
