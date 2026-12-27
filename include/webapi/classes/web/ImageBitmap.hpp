// ImageBitmap — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ImageBitmap : public js::Reference {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
 public:
  int width() const { return (int)__width; }
  int height() const { return (int)__height; }
  void close();
};

}  // extern "JS"
}  // namespace dom
