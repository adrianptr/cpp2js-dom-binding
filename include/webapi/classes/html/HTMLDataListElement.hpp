// HTMLDataListElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLDataListElement : public HTMLElement {
  [[js::name("options")]] js::Array<HTMLOptionElement *> __options;
 public:
  inline js::Array<HTMLOptionElement *> options() const;
};

}  // extern "JS"
}  // namespace dom
