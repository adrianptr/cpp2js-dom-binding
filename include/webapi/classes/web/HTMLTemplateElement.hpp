// HTMLTemplateElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTemplateElement : public HTMLElement {
  [[js::name("content")]] DocumentFragment *__content;
 public:
  inline DocumentFragment *content() const;
};

}  // extern "JS"
}  // namespace dom
