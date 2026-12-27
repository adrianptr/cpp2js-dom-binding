// TreeWalker — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TreeWalker : public js::Reference {
  [[js::name("whatToShow")]] double __whatToShow;
  [[js::name("currentNode")]] Node *__currentNode;
  [[js::name("root")]] Node *__root;
 public:
  inline Node *root() const;
  double whatToShow() const { return __whatToShow; }
  inline Node *currentNode() const;
  void setCurrentNode(Node *v) { __currentNode = v; }
  Node *parentNode();
  Node *firstChild();
  Node *lastChild();
  Node *previousSibling();
  Node *nextSibling();
  Node *previousNode();
  Node *nextNode();
};

}  // extern "JS"
}  // namespace dom
