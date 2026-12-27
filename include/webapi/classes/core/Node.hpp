// Node — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Node : public EventTarget {
  [[js::name("nodeType")]] double __nodeType;
  [[js::name("nodeName")]] std::string __nodeName;
  [[js::name("localName")]] std::string __localName;
  [[js::name("namespaceURI")]] std::string __namespaceURI;
  [[js::name("prefix")]] std::string __prefix;
  [[js::name("nodeValue")]] std::string __nodeValue;
  [[js::name("textContent")]] std::string __textContent;
  [[js::name("parentNode")]] Node *__parentNode;
  [[js::name("firstChild")]] Node *__firstChild;
  [[js::name("lastChild")]] Node *__lastChild;
  [[js::name("previousSibling")]] Node *__previousSibling;
  [[js::name("nextSibling")]] Node *__nextSibling;
  [[js::name("parentElement")]] Element *__parentElement;
  [[js::name("childNodes")]] js::Array<Node *> __childNodes;
  [[js::name("ownerDocument")]] Document *__ownerDocument;
 public:
  int nodeType() const { return (int)__nodeType; }
  std::string nodeName() const { return __nodeName; }
  std::string localName() const { return __localName; }
  std::string namespaceURI() const { return __namespaceURI; }
  std::string prefix() const { return __prefix; }
  std::string nodeValue() const { return __nodeValue; }
  void setNodeValue(const char *v) { __nodeValue = v; }
  std::string textContent() const { return __textContent; }
  void setTextContent(const char *v) { __textContent = v; }
  inline Node *parentNode() const;
  inline Node *firstChild() const;
  inline Node *lastChild() const;
  inline Node *previousSibling() const;
  inline Node *nextSibling() const;
  inline Element *parentElement() const;
  inline js::Array<Node *> childNodes() const;
  inline Document *ownerDocument() const;
  Node *appendChild(Node *child);
  Node *insertBefore(Node *child, Node *before);
  Node *removeChild(Node *child);
  Node *replaceChild(Node *child, Node *old);
  Node *cloneNode(bool deep = true) const;
  bool hasChildNodes() const;
  bool hasAttributes() const;
  void normalize();
  bool contains(Node *other) const;
  int compareDocumentPosition(Node *other) const;
  bool isEqualNode(Node *other) const;
  bool isSameNode(Node *other) const;
  bool isSupported(const char *feature, const char *version) const;
  std::string lookupPrefix(const char *namespaceURI) const;
  std::string lookupNamespaceURI(const char *prefix) const;
  bool isDefaultNamespace(const char *namespaceURI) const;
};

}  // extern "JS"
}  // namespace dom
