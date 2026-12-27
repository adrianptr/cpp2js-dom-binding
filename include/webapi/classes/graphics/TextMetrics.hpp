// TextMetrics — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TextMetrics : public js::Reference {
  [[js::name("width")]] double __width;
 public:
  double width() const { return __width; }
};

}  // extern "JS"
}  // namespace dom
