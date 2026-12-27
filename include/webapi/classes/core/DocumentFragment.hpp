// DocumentFragment — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DocumentFragment : public Node {
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("children")]] js::Array<Element *> __children;
  [[js::name("firstElementChild")]] Element *__firstElementChild;
  [[js::name("lastElementChild")]] Element *__lastElementChild;
#endif
 public:
  Element *querySelector(const char *selector) const;
  js::Array<Element *> querySelectorAll(const char *selector) const;
#ifdef __CPP2JS_TARGET_ES6__
  void append(Node *child);
  void append(const char *text);
  void prepend(Node *child);
  void prepend(const char *text);
  void replaceChildren();
  void replaceChildren(Node *child);
  inline js::Array<Element *> children() const;
  inline Element *firstElementChild() const;
  inline Element *lastElementChild() const;
  Element *getElementById(const char *id) const;
#endif
};

}  // extern "JS"
}  // namespace dom
