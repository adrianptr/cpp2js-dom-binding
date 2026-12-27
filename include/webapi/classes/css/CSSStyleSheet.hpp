// CSSStyleSheet — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSStyleSheet : public StyleSheet {
  [[js::name("cssRules")]] js::Array<CSSRule *> __cssRules;
  [[js::name("ownerRule")]] CSSRule *__ownerRule;
 public:
  inline js::Array<CSSRule *> cssRules() const;
  inline CSSRule *ownerRule() const;
  int insertRule(const char *rule, int index = 0);
  void deleteRule(int index);
  int addRule(const char *selector, const char *style);
  int addRule(const char *selector, const char *style, int index);
  void removeRule(int index);
};

}  // extern "JS"
}  // namespace dom
