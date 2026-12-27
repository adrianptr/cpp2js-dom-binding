// CSSMediaRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSMediaRule : public CSSRule {
  [[js::name("media")]] MediaList *__media;
  [[js::name("cssRules")]] js::Array<CSSRule *> __cssRules;
 public:
  inline MediaList *media() const;
  inline js::Array<CSSRule *> cssRules() const;
  int insertRule(const char *rule, int index);
  void deleteRule(int index);
};

}  // extern "JS"
}  // namespace dom
