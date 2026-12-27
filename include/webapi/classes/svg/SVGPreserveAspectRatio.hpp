// SVGPreserveAspectRatio — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGPreserveAspectRatio : public js::Reference {
  [[js::name("align")]] double __align;
  [[js::name("meetOrSlice")]] double __meetOrSlice;
 public:
  int align() const { return (int)__align; }
  void setAlign(int v) { __align = v; }
  int meetOrSlice() const { return (int)__meetOrSlice; }
  void setMeetOrSlice(int v) { __meetOrSlice = v; }
};

}  // extern "JS"
}  // namespace dom
