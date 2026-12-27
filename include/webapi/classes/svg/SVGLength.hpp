// SVGLength — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGLength : public js::Reference {
  [[js::name("unitType")]] double __unitType;
  [[js::name("value")]] double __value;
  [[js::name("valueInSpecifiedUnits")]] double __valueInSpecifiedUnits;
  [[js::name("valueAsString")]] std::string __valueAsString;
 public:
  int unitType() const { return (int)__unitType; }
  double value() const { return __value; }
  void setValue(double v) { __value = v; }
  double valueInSpecifiedUnits() const { return __valueInSpecifiedUnits; }
  void setValueInSpecifiedUnits(double v) { __valueInSpecifiedUnits = v; }
  std::string valueAsString() const { return __valueAsString; }
  void setValueAsString(const char *v) { __valueAsString = v; }
  void newValueSpecifiedUnits(int unitType, double value);
  void convertToSpecifiedUnits(int unitType);
};

}  // extern "JS"
}  // namespace dom
