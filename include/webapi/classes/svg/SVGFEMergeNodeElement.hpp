// SVGFEMergeNodeElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGFEMergeNodeElement : public SVGElement {
  [[js::name("in1")]] SVGAnimatedString *__in1;
 public:
  inline SVGAnimatedString *in1() const;
};

}  // extern "JS"
}  // namespace dom
