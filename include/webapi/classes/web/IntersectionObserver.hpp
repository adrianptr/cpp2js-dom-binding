// IntersectionObserver — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IntersectionObserver : public js::Reference {
 public:
  IntersectionObserver(const IntersectionCallback &callback);
  IntersectionObserver(const IntersectionCallback &callback, const js::Object &options);
  void observe(Element *target);
  void unobserve(Element *target);
  void disconnect();
  js::Array<IntersectionObserverEntry *> takeRecords();
};

}  // extern "JS"
}  // namespace dom
