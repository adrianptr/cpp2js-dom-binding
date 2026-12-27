// CanvasGradient — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CanvasGradient : public js::Reference {
 public:
  void addColorStop(double offset, const char *color);
};

}  // extern "JS"
}  // namespace dom
