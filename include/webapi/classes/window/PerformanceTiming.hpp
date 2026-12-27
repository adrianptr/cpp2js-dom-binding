// PerformanceTiming — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PerformanceTiming : public js::Reference {
  [[js::name("navigationStart")]] double __navigationStart;
  [[js::name("unloadEventStart")]] double __unloadEventStart;
  [[js::name("unloadEventEnd")]] double __unloadEventEnd;
  [[js::name("redirectStart")]] double __redirectStart;
  [[js::name("redirectEnd")]] double __redirectEnd;
  [[js::name("fetchStart")]] double __fetchStart;
  [[js::name("domainLookupStart")]] double __domainLookupStart;
  [[js::name("domainLookupEnd")]] double __domainLookupEnd;
  [[js::name("connectStart")]] double __connectStart;
  [[js::name("connectEnd")]] double __connectEnd;
  [[js::name("secureConnectionStart")]] double __secureConnectionStart;
  [[js::name("requestStart")]] double __requestStart;
  [[js::name("responseStart")]] double __responseStart;
  [[js::name("responseEnd")]] double __responseEnd;
  [[js::name("domLoading")]] double __domLoading;
  [[js::name("domInteractive")]] double __domInteractive;
  [[js::name("domContentLoadedEventStart")]] double __domContentLoadedEventStart;
  [[js::name("domContentLoadedEventEnd")]] double __domContentLoadedEventEnd;
  [[js::name("domComplete")]] double __domComplete;
  [[js::name("loadEventStart")]] double __loadEventStart;
  [[js::name("loadEventEnd")]] double __loadEventEnd;
 public:
  double navigationStart() const { return __navigationStart; }
  double unloadEventStart() const { return __unloadEventStart; }
  double unloadEventEnd() const { return __unloadEventEnd; }
  double redirectStart() const { return __redirectStart; }
  double redirectEnd() const { return __redirectEnd; }
  double fetchStart() const { return __fetchStart; }
  double domainLookupStart() const { return __domainLookupStart; }
  double domainLookupEnd() const { return __domainLookupEnd; }
  double connectStart() const { return __connectStart; }
  double connectEnd() const { return __connectEnd; }
  double secureConnectionStart() const { return __secureConnectionStart; }
  double requestStart() const { return __requestStart; }
  double responseStart() const { return __responseStart; }
  double responseEnd() const { return __responseEnd; }
  double domLoading() const { return __domLoading; }
  double domInteractive() const { return __domInteractive; }
  double domContentLoadedEventStart() const { return __domContentLoadedEventStart; }
  double domContentLoadedEventEnd() const { return __domContentLoadedEventEnd; }
  double domComplete() const { return __domComplete; }
  double loadEventStart() const { return __loadEventStart; }
  double loadEventEnd() const { return __loadEventEnd; }
};

}  // extern "JS"
}  // namespace dom
