// ResizeObserver — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ResizeObserver : public js::Reference {
 public:
  ResizeObserver(const ResizeCallback &callback);
  void observe(Element *target);
  void observe(Element *target, const js::Object &options);
  void unobserve(Element *target);
  void disconnect();
};

}  // extern "JS"
}  // namespace dom
