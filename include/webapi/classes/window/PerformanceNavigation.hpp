// PerformanceNavigation — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PerformanceNavigation : public js::Reference {
  [[js::name("type")]] double __type;
  [[js::name("redirectCount")]] double __redirectCount;
 public:
  int type() const { return (int)__type; }
  int redirectCount() const { return (int)__redirectCount; }
};

}  // extern "JS"
}  // namespace dom
