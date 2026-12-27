// HTMLVideoElement — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLVideoElement : public HTMLMediaElement {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("videoWidth")]] double __videoWidth;
  [[js::name("videoHeight")]] double __videoHeight;
  [[js::name("poster")]] std::string __poster;
 public:
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  int videoWidth() const { return (int)__videoWidth; }
  int videoHeight() const { return (int)__videoHeight; }
  std::string poster() const { return __poster; }
  void setPoster(const char *v) { __poster = v; }
#ifdef __CPP2JS_TARGET_ES6__
  js::Promise<js::Value> requestPictureInPicture();
#endif
};

}  // extern "JS"
}  // namespace dom
