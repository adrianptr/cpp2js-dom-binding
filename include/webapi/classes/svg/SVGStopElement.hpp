// SVGStopElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGStopElement : public SVGElement {
  [[js::name("offset")]] SVGAnimatedNumber *__offset;
 public:
  inline SVGAnimatedNumber *offset() const;
};

}  // extern "JS"
}  // namespace dom
