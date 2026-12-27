// CSSNamespaceRule — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CSSNamespaceRule : public CSSRule {
  [[js::name("namespaceURI")]] std::string __namespaceURI;
  [[js::name("prefix")]] std::string __prefix;
 public:
  std::string namespaceURI() const { return __namespaceURI; }
  std::string prefix() const { return __prefix; }
};

}  // extern "JS"
}  // namespace dom
