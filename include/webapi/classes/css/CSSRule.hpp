// CSSRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSRule : public js::Reference {
  [[js::name("cssText")]] std::string __cssText;
  [[js::name("type")]] double __type;
  [[js::name("parentRule")]] CSSRule *__parentRule;
  [[js::name("parentStyleSheet")]] CSSStyleSheet *__parentStyleSheet;
 public:
  std::string cssText() const { return __cssText; }
  void setCssText(const char *v) { __cssText = v; }
  int type() const { return (int)__type; }
  inline CSSRule *parentRule() const;
  inline CSSStyleSheet *parentStyleSheet() const;
};

}  // extern "JS"
}  // namespace dom
