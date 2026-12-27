// TimeRanges — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TimeRanges : public js::Reference {
  [[js::name("length")]] double __length;
 public:
  int length() const { return (int)__length; }
  double start(int index) const;
  double end(int index) const;
};

}  // extern "JS"
}  // namespace dom
