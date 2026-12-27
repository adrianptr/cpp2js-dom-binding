// Range — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Range : public js::Reference {
  [[js::name("startOffset")]] double __startOffset;
  [[js::name("endOffset")]] double __endOffset;
  [[js::name("collapsed")]] bool __collapsed;
  [[js::name("startContainer")]] Node *__startContainer;
  [[js::name("endContainer")]] Node *__endContainer;
  [[js::name("commonAncestorContainer")]] Node *__commonAncestorContainer;
 public:
  inline Node *startContainer() const;
  inline Node *endContainer() const;
  inline Node *commonAncestorContainer() const;
  int startOffset() const { return (int)__startOffset; }
  int endOffset() const { return (int)__endOffset; }
  bool collapsed() const { return __collapsed; }
  void setStart(Node *node, int offset);
  void setEnd(Node *node, int offset);
  void setStartBefore(Node *node);
  void setStartAfter(Node *node);
  void setEndBefore(Node *node);
  void setEndAfter(Node *node);
  void collapse(bool toStart = false);
  void selectNode(Node *node);
  void selectNodeContents(Node *node);
  int compareBoundaryPoints(int how, Range *source) const;
  void deleteContents();
  DocumentFragment *extractContents();
  DocumentFragment *cloneContents() const;
  void insertNode(Node *node);
  void surroundContents(Node *parent);
  Range *cloneRange() const;
  void detach();
  std::string toString() const;
  ClientRect *getBoundingClientRect() const;
  js::Array<ClientRect *> getClientRects() const;
  DocumentFragment *createContextualFragment(const char *html) const;
};

}  // extern "JS"
}  // namespace dom
