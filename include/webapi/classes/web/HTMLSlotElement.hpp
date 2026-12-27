// HTMLSlotElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLSlotElement : public HTMLElement {
  [[js::name("name")]] std::string __name;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  js::Array<Node *> assignedNodes() const;
  js::Array<Element *> assignedElements() const;
};

}  // extern "JS"
}  // namespace dom
