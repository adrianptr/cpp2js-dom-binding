// DoubleRange — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DoubleRange : public js::Reference {
  [[js::name("min")]] double __min;
  [[js::name("max")]] double __max;
 public:
  double min() const { return __min; }
  void setMin(double v) { __min = v; }
  double max() const { return __max; }
  void setMax(double v) { __max = v; }
};

}  // extern "JS"
}  // namespace dom
