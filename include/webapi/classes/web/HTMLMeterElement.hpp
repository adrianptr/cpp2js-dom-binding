// HTMLMeterElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLMeterElement : public HTMLElement {
  [[js::name("value")]] double __value;
  [[js::name("min")]] double __min;
  [[js::name("max")]] double __max;
  [[js::name("low")]] double __low;
  [[js::name("high")]] double __high;
  [[js::name("optimum")]] double __optimum;
 public:
  double value() const { return __value; }
  void setValue(double v) { __value = v; }
  double min() const { return __min; }
  void setMin(double v) { __min = v; }
  double max() const { return __max; }
  void setMax(double v) { __max = v; }
  double low() const { return __low; }
  void setLow(double v) { __low = v; }
  double high() const { return __high; }
  void setHigh(double v) { __high = v; }
  double optimum() const { return __optimum; }
  void setOptimum(double v) { __optimum = v; }
};

}  // extern "JS"
}  // namespace dom
