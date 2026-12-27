// HTMLProgressElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLProgressElement : public HTMLElement {
  [[js::name("value")]] double __value;
  [[js::name("max")]] double __max;
  [[js::name("position")]] double __position;
 public:
  double value() const { return __value; }
  void setValue(double v) { __value = v; }
  double max() const { return __max; }
  void setMax(double v) { __max = v; }
  double position() const { return __position; }
};

}  // extern "JS"
}  // namespace dom
