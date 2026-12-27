// HTMLCanvasElement — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLCanvasElement : public HTMLElement {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
 public:
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  CanvasRenderingContext2D *getContext(const char *type);
  std::string toDataURL() const;
  std::string toDataURL(const char *type) const;
  std::string toDataURL(const char *type, double quality) const;
  void toBlob(const BlobCallback &callback);
  void toBlob(const BlobCallback &callback, const char *type);
#ifdef __CPP2JS_TARGET_ES6__
  js::Value captureStream() const;
  js::Value captureStream(double frameRate) const;
  // The contexts of `<webapi/webgl>`.
  [[js::name("getContext")]] WebGLRenderingContext *getWebGL(const char *type = "webgl");
  [[js::name("getContext")]] WebGL2RenderingContext *getWebGL2(const char *type = "webgl2");
#endif
};

}  // extern "JS"
}  // namespace dom
