// AudioParam — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioParam : public js::Reference {
  [[js::name("automationRate")]] std::string __automationRate;
  [[js::name("defaultValue")]] double __defaultValue;
  [[js::name("maxValue")]] double __maxValue;
  [[js::name("minValue")]] double __minValue;
  [[js::name("value")]] double __value;
 public:
  AudioParam();
  std::string automationRate() const { return __automationRate; }
  void setAutomationRate(const char *v) { __automationRate = v; }
  double defaultValue() const { return __defaultValue; }
  double maxValue() const { return __maxValue; }
  double minValue() const { return __minValue; }
  double value() const { return __value; }
  void setValue(double v) { __value = v; }
  AudioParam *cancelAndHoldAtTime(double cancelTime);
  AudioParam *cancelScheduledValues(double cancelTime);
  AudioParam *exponentialRampToValueAtTime(double value, double endTime);
  AudioParam *linearRampToValueAtTime(double value, double endTime);
  AudioParam *setTargetAtTime(double target, double startTime, double timeConstant);
  AudioParam *setValueAtTime(double value, double startTime);
  AudioParam *setValueCurveAtTime(const js::Value &values, double startTime, double duration);
  AudioParam *setValueCurveAtTime(const js::Array<double> &values, double startTime, double duration);
};

}  // extern "JS"
}  // namespace dom
