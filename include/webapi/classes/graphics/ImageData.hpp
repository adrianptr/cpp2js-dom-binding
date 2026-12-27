// ImageData — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ImageData : public js::Reference {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("data")]] js::Array<int> __data;
 public:
  int width() const { return (int)__width; }
  int height() const { return (int)__height; }
  // The bytes of the pixels, four for each: red, green, blue and alpha.
  js::Array<int> data() const { return __data; }
};

}  // extern "JS"
}  // namespace dom
