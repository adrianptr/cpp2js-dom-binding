// HTMLIFrameElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLIFrameElement : public HTMLElement {
  [[js::name("src")]] std::string __src;
  [[js::name("name")]] std::string __name;
  [[js::name("width")]] std::string __width;
  [[js::name("height")]] std::string __height;
  [[js::name("frameBorder")]] std::string __frameBorder;
  [[js::name("scrolling")]] std::string __scrolling;
  [[js::name("marginWidth")]] std::string __marginWidth;
  [[js::name("marginHeight")]] std::string __marginHeight;
  [[js::name("align")]] std::string __align;
  [[js::name("longDesc")]] std::string __longDesc;
  [[js::name("allowFullscreen")]] bool __allowFullscreen;
  [[js::name("sandbox")]] DOMTokenList *__sandbox;
  [[js::name("contentDocument")]] Document *__contentDocument;
  [[js::name("contentWindow")]] Window *__contentWindow;
 public:
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string width() const { return __width; }
  void setWidth(const char *v) { __width = v; }
  std::string height() const { return __height; }
  void setHeight(const char *v) { __height = v; }
  std::string frameBorder() const { return __frameBorder; }
  void setFrameBorder(const char *v) { __frameBorder = v; }
  std::string scrolling() const { return __scrolling; }
  void setScrolling(const char *v) { __scrolling = v; }
  std::string marginWidth() const { return __marginWidth; }
  void setMarginWidth(const char *v) { __marginWidth = v; }
  std::string marginHeight() const { return __marginHeight; }
  void setMarginHeight(const char *v) { __marginHeight = v; }
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string longDesc() const { return __longDesc; }
  void setLongDesc(const char *v) { __longDesc = v; }
  bool allowFullscreen() const { return __allowFullscreen; }
  void setAllowFullscreen(bool v) { __allowFullscreen = v; }
  inline DOMTokenList *sandbox() const;
  inline Document *contentDocument() const;
  inline Window *contentWindow() const;
};

}  // extern "JS"
}  // namespace dom
