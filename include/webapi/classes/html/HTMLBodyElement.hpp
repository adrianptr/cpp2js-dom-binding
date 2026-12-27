// HTMLBodyElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLBodyElement : public HTMLElement {
  [[js::name("text")]] std::string __text;
  [[js::name("link")]] std::string __link;
  [[js::name("vLink")]] std::string __vLink;
  [[js::name("aLink")]] std::string __aLink;
  [[js::name("bgColor")]] std::string __bgColor;
  [[js::name("background")]] std::string __background;
  [[js::name("onbeforeunload")]] EventHandler __onbeforeunload;
  [[js::name("onhashchange")]] EventHandler __onhashchange;
  [[js::name("onmessage")]] EventHandler __onmessage;
  [[js::name("onoffline")]] EventHandler __onoffline;
  [[js::name("ononline")]] EventHandler __ononline;
  [[js::name("onpagehide")]] EventHandler __onpagehide;
  [[js::name("onpageshow")]] EventHandler __onpageshow;
  [[js::name("onpopstate")]] EventHandler __onpopstate;
  [[js::name("onresize")]] EventHandler __onresize;
  [[js::name("onstorage")]] EventHandler __onstorage;
  [[js::name("onunload")]] EventHandler __onunload;
 public:
  std::string text() const { return __text; }
  void setText(const char *v) { __text = v; }
  std::string link() const { return __link; }
  void setLink(const char *v) { __link = v; }
  std::string vLink() const { return __vLink; }
  void setVLink(const char *v) { __vLink = v; }
  std::string aLink() const { return __aLink; }
  void setALink(const char *v) { __aLink = v; }
  std::string bgColor() const { return __bgColor; }
  void setBgColor(const char *v) { __bgColor = v; }
  std::string background() const { return __background; }
  void setBackground(const char *v) { __background = v; }
  void setOnBeforeUnload(const EventHandler &f) { __onbeforeunload = f; }
  void setOnHashChange(const EventHandler &f) { __onhashchange = f; }
  void setOnMessage(const EventHandler &f) { __onmessage = f; }
  void setOnOffline(const EventHandler &f) { __onoffline = f; }
  void setOnOnline(const EventHandler &f) { __ononline = f; }
  void setOnPageHide(const EventHandler &f) { __onpagehide = f; }
  void setOnPageShow(const EventHandler &f) { __onpageshow = f; }
  void setOnPopState(const EventHandler &f) { __onpopstate = f; }
  void setOnResize(const EventHandler &f) { __onresize = f; }
  void setOnStorage(const EventHandler &f) { __onstorage = f; }
  void setOnUnload(const EventHandler &f) { __onunload = f; }
};

}  // extern "JS"
}  // namespace dom
