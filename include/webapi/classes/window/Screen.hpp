// Screen — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Screen : public js::Reference {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("availWidth")]] double __availWidth;
  [[js::name("availHeight")]] double __availHeight;
  [[js::name("colorDepth")]] double __colorDepth;
  [[js::name("pixelDepth")]] double __pixelDepth;
 public:
  int width() const { return (int)__width; }
  int height() const { return (int)__height; }
  int availWidth() const { return (int)__availWidth; }
  int availHeight() const { return (int)__availHeight; }
  int colorDepth() const { return (int)__colorDepth; }
  int pixelDepth() const { return (int)__pixelDepth; }
};

}  // extern "JS"
}  // namespace dom
