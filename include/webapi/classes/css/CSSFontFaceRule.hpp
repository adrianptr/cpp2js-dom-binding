// CSSFontFaceRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSFontFaceRule : public CSSRule {
  [[js::name("style")]] CSSStyleDeclaration *__style;
 public:
  inline CSSStyleDeclaration *style() const;
};

}  // extern "JS"
}  // namespace dom
