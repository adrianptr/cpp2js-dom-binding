// ClientRect — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ClientRect : public js::Reference {
  [[js::name("top")]] double __top;
  [[js::name("right")]] double __right;
  [[js::name("bottom")]] double __bottom;
  [[js::name("left")]] double __left;
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
 public:
  double top() const { return __top; }
  double right() const { return __right; }
  double bottom() const { return __bottom; }
  double left() const { return __left; }
  double width() const { return __width; }
  double height() const { return __height; }
};

}  // extern "JS"
}  // namespace dom
