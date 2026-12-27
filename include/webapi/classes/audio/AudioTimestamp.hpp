// AudioTimestamp — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// The same moment on the two clocks.
class AudioTimestamp : public js::Reference {
  [[js::name("contextTime")]] double __contextTime;
  [[js::name("performanceTime")]] double __performanceTime;
 public:
  double contextTime() const { return __contextTime; }
  void setContextTime(double v) { __contextTime = v; }
  double performanceTime() const { return __performanceTime; }
  void setPerformanceTime(double v) { __performanceTime = v; }
};

}  // extern "JS"
}  // namespace dom
