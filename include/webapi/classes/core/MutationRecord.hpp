// MutationRecord — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MutationRecord : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("attributeName")]] std::string __attributeName;
  [[js::name("attributeNamespace")]] std::string __attributeNamespace;
  [[js::name("oldValue")]] std::string __oldValue;
  [[js::name("target")]] Node *__target;
  [[js::name("previousSibling")]] Node *__previousSibling;
  [[js::name("nextSibling")]] Node *__nextSibling;
  [[js::name("addedNodes")]] js::Array<Node *> __addedNodes;
  [[js::name("removedNodes")]] js::Array<Node *> __removedNodes;
 public:
  std::string type() const { return __type; }
  std::string attributeName() const { return __attributeName; }
  std::string attributeNamespace() const { return __attributeNamespace; }
  std::string oldValue() const { return __oldValue; }
  inline Node *target() const;
  inline Node *previousSibling() const;
  inline Node *nextSibling() const;
  inline js::Array<Node *> addedNodes() const;
  inline js::Array<Node *> removedNodes() const;
};

}  // extern "JS"
}  // namespace dom
