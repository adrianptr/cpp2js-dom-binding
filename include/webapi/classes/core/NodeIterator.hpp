// NodeIterator — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class NodeIterator : public js::Reference {
  [[js::name("whatToShow")]] double __whatToShow;
  [[js::name("root")]] Node *__root;
 public:
  inline Node *root() const;
  double whatToShow() const { return __whatToShow; }
  Node *nextNode();
  Node *previousNode();
  void detach();
};

}  // extern "JS"
}  // namespace dom
