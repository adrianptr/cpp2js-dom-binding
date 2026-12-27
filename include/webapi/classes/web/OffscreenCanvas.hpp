// OffscreenCanvas — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class OffscreenCanvas : public EventTarget {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
 public:
  OffscreenCanvas(int width, int height);
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  js::Value getContext(const char *type);
  js::Promise<Blob *> convertToBlob();
  js::Promise<Blob *> convertToBlob(const js::Object &options);
  ImageBitmap *transferToImageBitmap();
};

}  // extern "JS"
}  // namespace dom
