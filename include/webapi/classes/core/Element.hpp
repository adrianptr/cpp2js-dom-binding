// Element — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Element : public Node {
  [[js::name("tagName")]] std::string __tagName;
  [[js::name("id")]] std::string __id;
  [[js::name("className")]] std::string __className;
  [[js::name("innerHTML")]] std::string __innerHTML;
  [[js::name("outerHTML")]] std::string __outerHTML;
  [[js::name("clientTop")]] double __clientTop;
  [[js::name("clientLeft")]] double __clientLeft;
  [[js::name("clientWidth")]] double __clientWidth;
  [[js::name("clientHeight")]] double __clientHeight;
  [[js::name("offsetWidth")]] double __offsetWidth;
  [[js::name("offsetHeight")]] double __offsetHeight;
  [[js::name("scrollWidth")]] double __scrollWidth;
  [[js::name("scrollHeight")]] double __scrollHeight;
  [[js::name("childElementCount")]] double __childElementCount;
  [[js::name("scrollTop")]] double __scrollTop;
  [[js::name("scrollLeft")]] double __scrollLeft;
  [[js::name("value")]] std::string __value;
  [[js::name("checked")]] bool __checked;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("attributes")]] NamedNodeMap *__attributes;
  [[js::name("classList")]] DOMTokenList *__classList;
  [[js::name("children")]] js::Array<Element *> __children;
  [[js::name("firstElementChild")]] Element *__firstElementChild;
  [[js::name("lastElementChild")]] Element *__lastElementChild;
  [[js::name("previousElementSibling")]] Element *__previousElementSibling;
  [[js::name("nextElementSibling")]] Element *__nextElementSibling;
  [[js::name("style")]] CSSStyleDeclaration *__style;
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("slot")]] std::string __slot;
  [[js::name("isConnected")]] bool __isConnected;
  [[js::name("ontouchstart")]] EventHandler __ontouchstart;
  [[js::name("ontouchend")]] EventHandler __ontouchend;
  [[js::name("ontouchmove")]] EventHandler __ontouchmove;
  [[js::name("ontouchcancel")]] EventHandler __ontouchcancel;
  [[js::name("onanimationstart")]] EventHandler __onanimationstart;
  [[js::name("onanimationend")]] EventHandler __onanimationend;
  [[js::name("onanimationiteration")]] EventHandler __onanimationiteration;
  [[js::name("ontransitionend")]] EventHandler __ontransitionend;
  [[js::name("onbeforeinput")]] EventHandler __onbeforeinput;
  [[js::name("onselectstart")]] EventHandler __onselectstart;
  [[js::name("onselectionchange")]] EventHandler __onselectionchange;
  [[js::name("onauxclick")]] EventHandler __onauxclick;
  [[js::name("onfullscreenchange")]] EventHandler __onfullscreenchange;
  [[js::name("shadowRoot")]] ShadowRoot *__shadowRoot;
  [[js::name("assignedSlot")]] HTMLSlotElement *__assignedSlot;
#endif
 public:
  std::string tagName() const { return __tagName; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  std::string className() const { return __className; }
  void setClassName(const char *v) { __className = v; }
  std::string innerHTML() const { return __innerHTML; }
  void setInnerHTML(const char *v) { __innerHTML = v; }
  std::string outerHTML() const { return __outerHTML; }
  void setOuterHTML(const char *v) { __outerHTML = v; }
  int clientTop() const { return (int)__clientTop; }
  int clientLeft() const { return (int)__clientLeft; }
  int clientWidth() const { return (int)__clientWidth; }
  int clientHeight() const { return (int)__clientHeight; }
  int offsetWidth() const { return (int)__offsetWidth; }
  int offsetHeight() const { return (int)__offsetHeight; }
  int scrollWidth() const { return (int)__scrollWidth; }
  int scrollHeight() const { return (int)__scrollHeight; }
  int childElementCount() const { return (int)__childElementCount; }
  int scrollTop() const { return (int)__scrollTop; }
  void setScrollTop(int v) { __scrollTop = v; }
  int scrollLeft() const { return (int)__scrollLeft; }
  void setScrollLeft(int v) { __scrollLeft = v; }
  inline NamedNodeMap *attributes() const;
  inline DOMTokenList *classList() const;
  inline js::Array<Element *> children() const;
  inline Element *firstElementChild() const;
  inline Element *lastElementChild() const;
  inline Element *previousElementSibling() const;
  inline Element *nextElementSibling() const;
  inline CSSStyleDeclaration *style() const;
  std::string getAttribute(const char *name) const;
  void setAttribute(const char *name, const char *v);
  void removeAttribute(const char *name);
  bool hasAttribute(const char *name) const;
  std::string getAttributeNS(const char *namespaceURI, const char *localName) const;
  void setAttributeNS(const char *namespaceURI, const char *name, const char *v);
  void removeAttributeNS(const char *namespaceURI, const char *localName);
  bool hasAttributeNS(const char *namespaceURI, const char *localName) const;
  Attr *getAttributeNode(const char *name) const;
  Attr *setAttributeNode(Attr *attr);
  Attr *removeAttributeNode(Attr *attr);
  Attr *getAttributeNodeNS(const char *namespaceURI, const char *localName) const;
  Attr *setAttributeNodeNS(Attr *attr);
  Element *querySelector(const char *selector) const;
  js::Array<Element *> querySelectorAll(const char *selector) const;
  js::Array<Element *> getElementsByTagName(const char *name) const;
  js::Array<Element *> getElementsByTagNameNS(const char *namespaceURI, const char *localName) const;
  js::Array<Element *> getElementsByClassName(const char *name) const;
  ClientRect *getBoundingClientRect() const;
  js::Array<ClientRect *> getClientRects() const;
  void scrollIntoView();
  void scrollIntoView(bool alignToTop);
  void insertAdjacentHTML(const char *position, const char *html);
  Element *insertAdjacentElement(const char *position, Element *element);
  void insertAdjacentText(const char *position, const char *text);
  void setPointerCapture(int pointerId);
  void releasePointerCapture(int pointerId);
  void focus();
  void blur();
  void click();
  // The properties of form controls, so that the element of an id need not be cast.
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  bool checked() const { return __checked; }
  void setChecked(bool v) { __checked = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
#ifdef __CPP2JS_TARGET_ES6__
  inline ShadowRoot *shadowRoot() const;
  inline HTMLSlotElement *assignedSlot() const;
  std::string slot() const { return __slot; }
  void setSlot(const char *v) { __slot = v; }
  bool isConnected() const { return __isConnected; }
  Element *closest(const char *selector) const;
  bool matches(const char *selector) const;
  void remove();
  void append(Node *child);
  void append(const char *text);
  void prepend(Node *child);
  void prepend(const char *text);
  void before(Node *node);
  void before(const char *text);
  void after(Node *node);
  void after(const char *text);
  void replaceWith(Node *node);
  void replaceWith(const char *text);
  void replaceChildren();
  void replaceChildren(Node *child);
  Node *getRootNode() const;
  bool toggleAttribute(const char *name);
  bool toggleAttribute(const char *name, bool force);
  js::Array<std::string> getAttributeNames() const;
  ShadowRoot *attachShadow(const js::Object &init);
  Animation *animate(const js::Value &keyframes, double duration);
  Animation *animate(const js::Value &keyframes, const js::Object &options);
  js::Array<Animation *> getAnimations() const;
  void scroll(double x, double y);
  void scroll(const js::Object &options);
  void scrollTo(double x, double y);
  void scrollTo(const js::Object &options);
  void scrollBy(double x, double y);
  void scrollBy(const js::Object &options);
  void scrollIntoView(const js::Object &options);
  js::Promise<js::Value> requestFullscreen();
  void requestPointerLock();
  void setOnTouchStart(const EventHandler &f) { __ontouchstart = f; }
  void setOnTouchEnd(const EventHandler &f) { __ontouchend = f; }
  void setOnTouchMove(const EventHandler &f) { __ontouchmove = f; }
  void setOnTouchCancel(const EventHandler &f) { __ontouchcancel = f; }
  void setOnAnimationStart(const EventHandler &f) { __onanimationstart = f; }
  void setOnAnimationEnd(const EventHandler &f) { __onanimationend = f; }
  void setOnAnimationIteration(const EventHandler &f) { __onanimationiteration = f; }
  void setOnTransitionEnd(const EventHandler &f) { __ontransitionend = f; }
  void setOnBeforeInput(const EventHandler &f) { __onbeforeinput = f; }
  void setOnSelectStart(const EventHandler &f) { __onselectstart = f; }
  void setOnSelectionChange(const EventHandler &f) { __onselectionchange = f; }
  void setOnAuxClick(const EventHandler &f) { __onauxclick = f; }
  void setOnFullscreenChange(const EventHandler &f) { __onfullscreenchange = f; }
#endif
};

}  // extern "JS"
}  // namespace dom
