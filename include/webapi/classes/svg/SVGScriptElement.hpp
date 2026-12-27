// SVGScriptElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGScriptElement : public SVGElement {
  [[js::name("type")]] std::string __type;
  [[js::name("href")]] SVGAnimatedString *__href;
 public:
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  inline SVGAnimatedString *href() const;
};

}  // extern "JS"
}  // namespace dom
