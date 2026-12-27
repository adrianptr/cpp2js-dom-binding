// ResizeObserverEntry — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ResizeObserverEntry : public js::Reference {
  [[js::name("target")]] Element *__target;
  [[js::name("contentRect")]] ClientRect *__contentRect;
 public:
  inline Element *target() const;
  inline ClientRect *contentRect() const;
};

}  // extern "JS"
}  // namespace dom
