// Performance — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Performance : public EventTarget {
  [[js::name("timing")]] PerformanceTiming *__timing;
  [[js::name("navigation")]] PerformanceNavigation *__navigation;
 public:
  inline PerformanceTiming *timing() const;
  inline PerformanceNavigation *navigation() const;
  double now() const;
  void mark(const char *name);
  void measure(const char *name);
  void measure(const char *name, const char *startMark);
  void measure(const char *name, const char *startMark, const char *endMark);
  js::Array<PerformanceEntry *> getEntries() const;
  js::Array<PerformanceEntry *> getEntriesByName(const char *name) const;
  js::Array<PerformanceEntry *> getEntriesByType(const char *type) const;
  void clearMarks();
  void clearMarks(const char *name);
  void clearMeasures();
  void clearMeasures(const char *name);
  void clearResourceTimings();
};

}  // extern "JS"
}  // namespace dom
