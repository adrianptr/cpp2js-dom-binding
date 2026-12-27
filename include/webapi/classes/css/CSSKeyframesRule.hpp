// CSSKeyframesRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSKeyframesRule : public CSSRule {
  [[js::name("name")]] std::string __name;
  [[js::name("cssRules")]] js::Array<CSSRule *> __cssRules;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  inline js::Array<CSSRule *> cssRules() const;
  void appendRule(const char *rule);
  void deleteRule(const char *select);
  CSSKeyframeRule *findRule(const char *select) const;
};

}  // extern "JS"
}  // namespace dom
