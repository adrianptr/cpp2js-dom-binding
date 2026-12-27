// Document — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Document : public Node {
  [[js::name("body")]] Element *__body;
  [[js::name("title")]] std::string __title;
  [[js::name("cookie")]] std::string __cookie;
  [[js::name("domain")]] std::string __domain;
  [[js::name("designMode")]] std::string __designMode;
  [[js::name("dir")]] std::string __dir;
  [[js::name("URL")]] std::string __URL;
  [[js::name("documentURI")]] std::string __documentURI;
  [[js::name("referrer")]] std::string __referrer;
  [[js::name("readyState")]] std::string __readyState;
  [[js::name("characterSet")]] std::string __characterSet;
  [[js::name("charset")]] std::string __charset;
  [[js::name("compatMode")]] std::string __compatMode;
  [[js::name("lastModified")]] std::string __lastModified;
  [[js::name("visibilityState")]] std::string __visibilityState;
  [[js::name("hidden")]] bool __hidden;
  [[js::name("onreadystatechange")]] EventHandler __onreadystatechange;
  [[js::name("onvisibilitychange")]] EventHandler __onvisibilitychange;
  [[js::name("onclick")]] EventHandler __onclick;
  [[js::name("ondblclick")]] EventHandler __ondblclick;
  [[js::name("onmousedown")]] EventHandler __onmousedown;
  [[js::name("onmouseup")]] EventHandler __onmouseup;
  [[js::name("onmousemove")]] EventHandler __onmousemove;
  [[js::name("onkeydown")]] EventHandler __onkeydown;
  [[js::name("onkeyup")]] EventHandler __onkeyup;
  [[js::name("onkeypress")]] EventHandler __onkeypress;
  [[js::name("doctype")]] DocumentType *__doctype;
  [[js::name("documentElement")]] Element *__documentElement;
  [[js::name("head")]] Element *__head;
  [[js::name("activeElement")]] Element *__activeElement;
  [[js::name("defaultView")]] Window *__defaultView;
  [[js::name("location")]] Location *__location;
  [[js::name("implementation")]] DOMImplementation *__implementation;
  [[js::name("forms")]] js::Array<Element *> __forms;
  [[js::name("images")]] js::Array<Element *> __images;
  [[js::name("links")]] js::Array<Element *> __links;
  [[js::name("anchors")]] js::Array<Element *> __anchors;
  [[js::name("scripts")]] js::Array<Element *> __scripts;
  [[js::name("embeds")]] js::Array<Element *> __embeds;
  [[js::name("plugins")]] js::Array<Element *> __plugins;
  [[js::name("styleSheets")]] js::Array<CSSStyleSheet *> __styleSheets;
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("ontouchstart")]] EventHandler __ontouchstart;
  [[js::name("ontouchend")]] EventHandler __ontouchend;
  [[js::name("ontouchmove")]] EventHandler __ontouchmove;
  [[js::name("onselectionchange")]] EventHandler __onselectionchange;
  [[js::name("onfullscreenchange")]] EventHandler __onfullscreenchange;
  [[js::name("onpointerlockchange")]] EventHandler __onpointerlockchange;
  [[js::name("children")]] js::Array<Element *> __children;
  [[js::name("firstElementChild")]] Element *__firstElementChild;
  [[js::name("lastElementChild")]] Element *__lastElementChild;
  [[js::name("scrollingElement")]] Element *__scrollingElement;
  [[js::name("fullscreenElement")]] Element *__fullscreenElement;
  [[js::name("pointerLockElement")]] Element *__pointerLockElement;
#endif
 public:
  inline DocumentType *doctype() const;
  inline Element *documentElement() const;
  inline Element *head() const;
  inline Element *activeElement() const;
  inline Element *body() const;
  void setBody(Element *v) { __body = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string cookie() const { return __cookie; }
  void setCookie(const char *v) { __cookie = v; }
  std::string domain() const { return __domain; }
  void setDomain(const char *v) { __domain = v; }
  std::string designMode() const { return __designMode; }
  void setDesignMode(const char *v) { __designMode = v; }
  std::string dir() const { return __dir; }
  void setDir(const char *v) { __dir = v; }
  std::string url() const { return __URL; }
  std::string documentURI() const { return __documentURI; }
  std::string referrer() const { return __referrer; }
  std::string readyState() const { return __readyState; }
  std::string characterSet() const { return __characterSet; }
  std::string charset() const { return __charset; }
  std::string compatMode() const { return __compatMode; }
  std::string lastModified() const { return __lastModified; }
  std::string visibilityState() const { return __visibilityState; }
  bool hidden() const { return __hidden; }
  inline Window *defaultView() const;
  inline Location *location() const;
  inline DOMImplementation *implementation() const;
  inline js::Array<Element *> forms() const;
  inline js::Array<Element *> images() const;
  inline js::Array<Element *> links() const;
  inline js::Array<Element *> anchors() const;
  inline js::Array<Element *> scripts() const;
  inline js::Array<Element *> embeds() const;
  inline js::Array<Element *> plugins() const;
  inline js::Array<CSSStyleSheet *> styleSheets() const;
  Element *createElement(const char *tag) const;
  Element *createElementNS(const char *namespaceURI, const char *name) const;
  Text *createTextNode(const char *text) const;
  Comment *createComment(const char *data) const;
  CDATASection *createCDATASection(const char *data) const;
  ProcessingInstruction *createProcessingInstruction(const char *target, const char *data) const;
  DocumentFragment *createDocumentFragment() const;
  Attr *createAttribute(const char *name) const;
  Attr *createAttributeNS(const char *namespaceURI, const char *name) const;
  Event *createEvent(const char *type) const;
  Range *createRange() const;
  TreeWalker *createTreeWalker(Node *root, double whatToShow = 0xFFFFFFFFu);
  NodeIterator *createNodeIterator(Node *root, double whatToShow = 0xFFFFFFFFu);
  Element *getElementById(const char *id) const;
  js::Array<Element *> getElementsByName(const char *name) const;
  js::Array<Element *> getElementsByTagName(const char *name) const;
  js::Array<Element *> getElementsByTagNameNS(const char *namespaceURI, const char *localName) const;
  js::Array<Element *> getElementsByClassName(const char *name) const;
  Element *querySelector(const char *selector) const;
  js::Array<Element *> querySelectorAll(const char *selector) const;
  Node *importNode(Node *node, bool deep = true);
  Node *adoptNode(Node *node);
  Element *elementFromPoint(double x, double y) const;
  bool hasFocus() const;
  Selection *getSelection() const;
  void open();
  void close();
  void write(const char *html);
  void writeln(const char *html);
  bool execCommand(const char *command, bool showUI = false, const char *value = "");
  bool queryCommandEnabled(const char *command) const;
  bool queryCommandIndeterm(const char *command) const;
  bool queryCommandState(const char *command) const;
  bool queryCommandSupported(const char *command) const;
  std::string queryCommandValue(const char *command) const;
  void setOnReadyStateChange(const EventHandler &f) { __onreadystatechange = f; }
  void setOnVisibilityChange(const EventHandler &f) { __onvisibilitychange = f; }
  void setOnClick(const EventHandler &f) { __onclick = f; }
  void setOnDblClick(const EventHandler &f) { __ondblclick = f; }
  void setOnMouseDown(const EventHandler &f) { __onmousedown = f; }
  void setOnMouseUp(const EventHandler &f) { __onmouseup = f; }
  void setOnMouseMove(const EventHandler &f) { __onmousemove = f; }
  void setOnKeyDown(const EventHandler &f) { __onkeydown = f; }
  void setOnKeyUp(const EventHandler &f) { __onkeyup = f; }
  void setOnKeyPress(const EventHandler &f) { __onkeypress = f; }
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
  inline Element *scrollingElement() const;
  inline Element *fullscreenElement() const;
  inline Element *pointerLockElement() const;
  js::Array<Element *> elementsFromPoint(double x, double y) const;
  js::Promise<js::Value> exitFullscreen();
  void exitPointerLock();
  void setOnTouchStart(const EventHandler &f) { __ontouchstart = f; }
  void setOnTouchEnd(const EventHandler &f) { __ontouchend = f; }
  void setOnTouchMove(const EventHandler &f) { __ontouchmove = f; }
  void setOnSelectionChange(const EventHandler &f) { __onselectionchange = f; }
  void setOnFullscreenChange(const EventHandler &f) { __onfullscreenchange = f; }
  void setOnPointerLockChange(const EventHandler &f) { __onpointerlockchange = f; }
#endif
};

}  // extern "JS"
}  // namespace dom
