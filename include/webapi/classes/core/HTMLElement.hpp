// HTMLElement — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLElement : public Element {
  [[js::name("title")]] std::string __title;
  [[js::name("lang")]] std::string __lang;
  [[js::name("dir")]] std::string __dir;
  [[js::name("accessKey")]] std::string __accessKey;
  [[js::name("contentEditable")]] std::string __contentEditable;
  [[js::name("innerText")]] std::string __innerText;
  [[js::name("outerText")]] std::string __outerText;
  [[js::name("tabIndex")]] double __tabIndex;
  [[js::name("draggable")]] bool __draggable;
  [[js::name("hidden")]] bool __hidden;
  [[js::name("spellcheck")]] bool __spellcheck;
  [[js::name("isContentEditable")]] bool __isContentEditable;
  [[js::name("offsetTop")]] double __offsetTop;
  [[js::name("offsetLeft")]] double __offsetLeft;
  [[js::name("dataset")]] js::Object __dataset;
  [[js::name("onclick")]] EventHandler __onclick;
  [[js::name("ondblclick")]] EventHandler __ondblclick;
  [[js::name("onmousedown")]] EventHandler __onmousedown;
  [[js::name("onmouseup")]] EventHandler __onmouseup;
  [[js::name("onmousemove")]] EventHandler __onmousemove;
  [[js::name("onmouseover")]] EventHandler __onmouseover;
  [[js::name("onmouseout")]] EventHandler __onmouseout;
  [[js::name("onmouseenter")]] EventHandler __onmouseenter;
  [[js::name("onmouseleave")]] EventHandler __onmouseleave;
  [[js::name("oncontextmenu")]] EventHandler __oncontextmenu;
  [[js::name("onwheel")]] EventHandler __onwheel;
  [[js::name("onkeydown")]] EventHandler __onkeydown;
  [[js::name("onkeyup")]] EventHandler __onkeyup;
  [[js::name("onkeypress")]] EventHandler __onkeypress;
  [[js::name("onfocus")]] EventHandler __onfocus;
  [[js::name("onblur")]] EventHandler __onblur;
  [[js::name("onchange")]] EventHandler __onchange;
  [[js::name("oninput")]] EventHandler __oninput;
  [[js::name("onsubmit")]] EventHandler __onsubmit;
  [[js::name("onreset")]] EventHandler __onreset;
  [[js::name("onselect")]] EventHandler __onselect;
  [[js::name("onload")]] EventHandler __onload;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onscroll")]] EventHandler __onscroll;
  [[js::name("ondrag")]] EventHandler __ondrag;
  [[js::name("ondragstart")]] EventHandler __ondragstart;
  [[js::name("ondragend")]] EventHandler __ondragend;
  [[js::name("ondragenter")]] EventHandler __ondragenter;
  [[js::name("ondragleave")]] EventHandler __ondragleave;
  [[js::name("ondragover")]] EventHandler __ondragover;
  [[js::name("ondrop")]] EventHandler __ondrop;
  [[js::name("oncopy")]] EventHandler __oncopy;
  [[js::name("oncut")]] EventHandler __oncut;
  [[js::name("onpaste")]] EventHandler __onpaste;
  [[js::name("onpointerdown")]] EventHandler __onpointerdown;
  [[js::name("onpointerup")]] EventHandler __onpointerup;
  [[js::name("onpointermove")]] EventHandler __onpointermove;
  [[js::name("onpointerover")]] EventHandler __onpointerover;
  [[js::name("onpointerout")]] EventHandler __onpointerout;
  [[js::name("onpointerenter")]] EventHandler __onpointerenter;
  [[js::name("onpointerleave")]] EventHandler __onpointerleave;
  [[js::name("onpointercancel")]] EventHandler __onpointercancel;
  [[js::name("offsetParent")]] Element *__offsetParent;
 public:
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string lang() const { return __lang; }
  void setLang(const char *v) { __lang = v; }
  std::string dir() const { return __dir; }
  void setDir(const char *v) { __dir = v; }
  std::string accessKey() const { return __accessKey; }
  void setAccessKey(const char *v) { __accessKey = v; }
  std::string contentEditable() const { return __contentEditable; }
  void setContentEditable(const char *v) { __contentEditable = v; }
  std::string innerText() const { return __innerText; }
  void setInnerText(const char *v) { __innerText = v; }
  std::string outerText() const { return __outerText; }
  void setOuterText(const char *v) { __outerText = v; }
  int tabIndex() const { return (int)__tabIndex; }
  void setTabIndex(int v) { __tabIndex = v; }
  bool draggable() const { return __draggable; }
  void setDraggable(bool v) { __draggable = v; }
  bool hidden() const { return __hidden; }
  void setHidden(bool v) { __hidden = v; }
  bool spellcheck() const { return __spellcheck; }
  void setSpellcheck(bool v) { __spellcheck = v; }
  bool isContentEditable() const { return __isContentEditable; }
  int offsetTop() const { return (int)__offsetTop; }
  int offsetLeft() const { return (int)__offsetLeft; }
  inline Element *offsetParent() const;
  js::Object dataset() const { return __dataset; }
  void setOnClick(const EventHandler &f) { __onclick = f; }
  void setOnDblClick(const EventHandler &f) { __ondblclick = f; }
  void setOnMouseDown(const EventHandler &f) { __onmousedown = f; }
  void setOnMouseUp(const EventHandler &f) { __onmouseup = f; }
  void setOnMouseMove(const EventHandler &f) { __onmousemove = f; }
  void setOnMouseOver(const EventHandler &f) { __onmouseover = f; }
  void setOnMouseOut(const EventHandler &f) { __onmouseout = f; }
  void setOnMouseEnter(const EventHandler &f) { __onmouseenter = f; }
  void setOnMouseLeave(const EventHandler &f) { __onmouseleave = f; }
  void setOnContextMenu(const EventHandler &f) { __oncontextmenu = f; }
  void setOnWheel(const EventHandler &f) { __onwheel = f; }
  void setOnKeyDown(const EventHandler &f) { __onkeydown = f; }
  void setOnKeyUp(const EventHandler &f) { __onkeyup = f; }
  void setOnKeyPress(const EventHandler &f) { __onkeypress = f; }
  void setOnFocus(const EventHandler &f) { __onfocus = f; }
  void setOnBlur(const EventHandler &f) { __onblur = f; }
  void setOnChange(const EventHandler &f) { __onchange = f; }
  void setOnInput(const EventHandler &f) { __oninput = f; }
  void setOnSubmit(const EventHandler &f) { __onsubmit = f; }
  void setOnReset(const EventHandler &f) { __onreset = f; }
  void setOnSelect(const EventHandler &f) { __onselect = f; }
  void setOnLoad(const EventHandler &f) { __onload = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnScroll(const EventHandler &f) { __onscroll = f; }
  void setOnDrag(const EventHandler &f) { __ondrag = f; }
  void setOnDragStart(const EventHandler &f) { __ondragstart = f; }
  void setOnDragEnd(const EventHandler &f) { __ondragend = f; }
  void setOnDragEnter(const EventHandler &f) { __ondragenter = f; }
  void setOnDragLeave(const EventHandler &f) { __ondragleave = f; }
  void setOnDragOver(const EventHandler &f) { __ondragover = f; }
  void setOnDrop(const EventHandler &f) { __ondrop = f; }
  void setOnCopy(const EventHandler &f) { __oncopy = f; }
  void setOnCut(const EventHandler &f) { __oncut = f; }
  void setOnPaste(const EventHandler &f) { __onpaste = f; }
  void setOnPointerDown(const EventHandler &f) { __onpointerdown = f; }
  void setOnPointerUp(const EventHandler &f) { __onpointerup = f; }
  void setOnPointerMove(const EventHandler &f) { __onpointermove = f; }
  void setOnPointerOver(const EventHandler &f) { __onpointerover = f; }
  void setOnPointerOut(const EventHandler &f) { __onpointerout = f; }
  void setOnPointerEnter(const EventHandler &f) { __onpointerenter = f; }
  void setOnPointerLeave(const EventHandler &f) { __onpointerleave = f; }
  void setOnPointerCancel(const EventHandler &f) { __onpointercancel = f; }
};

}  // extern "JS"
}  // namespace dom
