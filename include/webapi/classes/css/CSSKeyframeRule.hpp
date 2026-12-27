// CSSKeyframeRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSKeyframeRule : public CSSRule {
  [[js::name("keyText")]] std::string __keyText;
  [[js::name("style")]] CSSStyleDeclaration *__style;
 public:
  std::string keyText() const { return __keyText; }
  void setKeyText(const char *v) { __keyText = v; }
  inline CSSStyleDeclaration *style() const;
};

}  // extern "JS"
}  // namespace dom
