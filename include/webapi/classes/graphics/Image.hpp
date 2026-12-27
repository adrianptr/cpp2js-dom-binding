// Image — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// `new Image()` and `new Audio(url)`, which build elements without a document.
class Image : public HTMLImageElement {
 public:
  Image();
  Image(int width, int height);
};

}  // extern "JS"
}  // namespace dom
