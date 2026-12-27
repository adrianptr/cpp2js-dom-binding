// CSSImportRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSImportRule : public CSSRule {
  [[js::name("href")]] std::string __href;
  [[js::name("media")]] MediaList *__media;
  [[js::name("styleSheet")]] CSSStyleSheet *__styleSheet;
 public:
  std::string href() const { return __href; }
  inline MediaList *media() const;
  inline CSSStyleSheet *styleSheet() const;
};

}  // extern "JS"
}  // namespace dom
