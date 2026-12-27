// PerformanceObserverEntryList — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PerformanceObserverEntryList : public js::Reference {
 public:
  js::Array<PerformanceEntry *> getEntries() const;
  js::Array<PerformanceEntry *> getEntriesByName(const char *name) const;
  js::Array<PerformanceEntry *> getEntriesByType(const char *type) const;
};

}  // extern "JS"
}  // namespace dom
