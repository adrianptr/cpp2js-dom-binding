// IntersectionObserverEntry — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IntersectionObserverEntry : public js::Reference {
  [[js::name("isIntersecting")]] bool __isIntersecting;
  [[js::name("intersectionRatio")]] double __intersectionRatio;
  [[js::name("time")]] double __time;
  [[js::name("target")]] Element *__target;
  [[js::name("boundingClientRect")]] ClientRect *__boundingClientRect;
  [[js::name("intersectionRect")]] ClientRect *__intersectionRect;
  [[js::name("rootBounds")]] ClientRect *__rootBounds;
 public:
  inline Element *target() const;
  bool isIntersecting() const { return __isIntersecting; }
  double intersectionRatio() const { return __intersectionRatio; }
  double time() const { return __time; }
  inline ClientRect *boundingClientRect() const;
  inline ClientRect *intersectionRect() const;
  inline ClientRect *rootBounds() const;
};

}  // extern "JS"
}  // namespace dom
