// SVGAElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGAElement : public SVGGraphicsElement {
  [[js::name("href")]] SVGAnimatedString *__href;
  [[js::name("target")]] SVGAnimatedString *__target;
 public:
  inline SVGAnimatedString *href() const;
  inline SVGAnimatedString *target() const;
};

}  // extern "JS"
}  // namespace dom
