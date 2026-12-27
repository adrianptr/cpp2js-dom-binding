// ShadowRoot — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ShadowRoot : public DocumentFragment {
  [[js::name("mode")]] std::string __mode;
  [[js::name("innerHTML")]] std::string __innerHTML;
  [[js::name("host")]] Element *__host;
  [[js::name("activeElement")]] Element *__activeElement;
 public:
  std::string mode() const { return __mode; }
  inline Element *host() const;
  inline Element *activeElement() const;
  std::string innerHTML() const { return __innerHTML; }
  void setInnerHTML(const char *v) { __innerHTML = v; }
};

}  // extern "JS"
}  // namespace dom
