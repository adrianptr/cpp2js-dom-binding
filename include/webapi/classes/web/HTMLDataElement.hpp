// HTMLDataElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLDataElement : public HTMLElement {
  [[js::name("value")]] std::string __value;
 public:
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
};

}  // extern "JS"
}  // namespace dom
