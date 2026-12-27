// PerformanceObserver — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PerformanceObserver : public js::Reference {
 public:
  PerformanceObserver(const PerformanceCallback &callback);
  void observe(const js::Object &options);
  void disconnect();
};

}  // extern "JS"
}  // namespace dom
