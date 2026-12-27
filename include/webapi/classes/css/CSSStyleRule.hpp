// CSSStyleRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSStyleRule : public CSSRule {
  [[js::name("selectorText")]] std::string __selectorText;
  [[js::name("style")]] CSSStyleDeclaration *__style;
 public:
  std::string selectorText() const { return __selectorText; }
  void setSelectorText(const char *v) { __selectorText = v; }
  inline CSSStyleDeclaration *style() const;
};

}  // extern "JS"
}  // namespace dom
