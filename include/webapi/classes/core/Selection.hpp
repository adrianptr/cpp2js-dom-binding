// Selection — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Selection : public js::Reference {
  [[js::name("anchorOffset")]] double __anchorOffset;
  [[js::name("focusOffset")]] double __focusOffset;
  [[js::name("rangeCount")]] double __rangeCount;
  [[js::name("isCollapsed")]] bool __isCollapsed;
  [[js::name("type")]] std::string __type;
  [[js::name("anchorNode")]] Node *__anchorNode;
  [[js::name("focusNode")]] Node *__focusNode;
 public:
  inline Node *anchorNode() const;
  inline Node *focusNode() const;
  int anchorOffset() const { return (int)__anchorOffset; }
  int focusOffset() const { return (int)__focusOffset; }
  int rangeCount() const { return (int)__rangeCount; }
  bool isCollapsed() const { return __isCollapsed; }
  std::string type() const { return __type; }
  Range *getRangeAt(int index) const;
  void addRange(Range *range);
  void removeRange(Range *range);
  void removeAllRanges();
  void collapse(Node *node, int offset = 0);
  void collapseToStart();
  void collapseToEnd();
  void selectAllChildren(Node *node);
  void deleteFromDocument();
  bool containsNode(Node *node, bool partly = false) const;
  std::string toString() const;
};

}  // extern "JS"
}  // namespace dom
