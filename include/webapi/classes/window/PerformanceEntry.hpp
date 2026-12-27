// PerformanceEntry — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PerformanceEntry : public js::Reference {
  [[js::name("name")]] std::string __name;
  [[js::name("entryType")]] std::string __entryType;
  [[js::name("startTime")]] double __startTime;
  [[js::name("duration")]] double __duration;
 public:
  std::string name() const { return __name; }
  std::string entryType() const { return __entryType; }
  double startTime() const { return __startTime; }
  double duration() const { return __duration; }
};

}  // extern "JS"
}  // namespace dom
