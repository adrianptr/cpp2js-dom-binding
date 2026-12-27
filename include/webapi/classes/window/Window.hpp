// Window — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Window : public EventTarget {
  [[js::name("length")]] double __length;
  [[js::name("innerWidth")]] double __innerWidth;
  [[js::name("innerHeight")]] double __innerHeight;
  [[js::name("outerWidth")]] double __outerWidth;
  [[js::name("outerHeight")]] double __outerHeight;
  [[js::name("screenX")]] double __screenX;
  [[js::name("screenY")]] double __screenY;
  [[js::name("screenLeft")]] double __screenLeft;
  [[js::name("screenTop")]] double __screenTop;
  [[js::name("pageXOffset")]] double __pageXOffset;
  [[js::name("pageYOffset")]] double __pageYOffset;
  [[js::name("devicePixelRatio")]] double __devicePixelRatio;
  [[js::name("closed")]] bool __closed;
  [[js::name("name")]] std::string __name;
  [[js::name("status")]] std::string __status;
  [[js::name("onload")]] EventHandler __onload;
  [[js::name("onunload")]] EventHandler __onunload;
  [[js::name("onbeforeunload")]] EventHandler __onbeforeunload;
  [[js::name("onresize")]] EventHandler __onresize;
  [[js::name("onscroll")]] EventHandler __onscroll;
  [[js::name("onhashchange")]] EventHandler __onhashchange;
  [[js::name("onpopstate")]] EventHandler __onpopstate;
  [[js::name("onmessage")]] EventHandler __onmessage;
  [[js::name("onstorage")]] EventHandler __onstorage;
  [[js::name("ononline")]] EventHandler __ononline;
  [[js::name("onoffline")]] EventHandler __onoffline;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onfocus")]] EventHandler __onfocus;
  [[js::name("onblur")]] EventHandler __onblur;
  [[js::name("onpagehide")]] EventHandler __onpagehide;
  [[js::name("onpageshow")]] EventHandler __onpageshow;
  [[js::name("ondevicemotion")]] EventHandler __ondevicemotion;
  [[js::name("ondeviceorientation")]] EventHandler __ondeviceorientation;
  [[js::name("onclick")]] EventHandler __onclick;
  [[js::name("onkeydown")]] EventHandler __onkeydown;
  [[js::name("onkeyup")]] EventHandler __onkeyup;
  [[js::name("onmousemove")]] EventHandler __onmousemove;
  [[js::name("onmousedown")]] EventHandler __onmousedown;
  [[js::name("onmouseup")]] EventHandler __onmouseup;
  [[js::name("document")]] Document *__document;
  [[js::name("location")]] Location *__location;
  [[js::name("history")]] History *__history;
  [[js::name("navigator")]] Navigator *__navigator;
  [[js::name("screen")]] Screen *__screen;
  [[js::name("indexedDB")]] IDBFactory *__indexedDB;
  [[js::name("performance")]] Performance *__performance;
  [[js::name("console")]] Console *__console;
  [[js::name("localStorage")]] Storage *__localStorage;
  [[js::name("sessionStorage")]] Storage *__sessionStorage;
  [[js::name("window")]] Window *__window;
  [[js::name("self")]] Window *__self;
  [[js::name("frames")]] Window *__frames;
  [[js::name("parent")]] Window *__parent;
  [[js::name("top")]] Window *__top;
  [[js::name("opener")]] Window *__opener;
  [[js::name("frameElement")]] Element *__frameElement;
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("scrollX")]] double __scrollX;
  [[js::name("scrollY")]] double __scrollY;
  [[js::name("isSecureContext")]] bool __isSecureContext;
  [[js::name("onunhandledrejection")]] EventHandler __onunhandledrejection;
  [[js::name("onrejectionhandled")]] EventHandler __onrejectionhandled;
  [[js::name("onvisibilitychange")]] EventHandler __onvisibilitychange;
  [[js::name("onpointerdown")]] EventHandler __onpointerdown;
  [[js::name("onpointerup")]] EventHandler __onpointerup;
  [[js::name("onpointermove")]] EventHandler __onpointermove;
  [[js::name("crypto")]] Crypto *__crypto;
  [[js::name("caches")]] CacheStorage *__caches;
  [[js::name("customElements")]] CustomElementRegistry *__customElements;
#endif
 public:
  inline Document *document() const;
  inline Location *location() const;
  inline History *history() const;
  inline Navigator *navigator() const;
  inline Screen *screen() const;
  inline IDBFactory *indexedDB() const;
  inline Performance *performance() const;
  inline Console *console() const;
  inline Storage *localStorage() const;
  inline Storage *sessionStorage() const;
  inline Window *window() const;
  inline Window *self() const;
  inline Window *frames() const;
  inline Window *parent() const;
  inline Window *top() const;
  inline Window *opener() const;
  inline Element *frameElement() const;
  int length() const { return (int)__length; }
  int innerWidth() const { return (int)__innerWidth; }
  int innerHeight() const { return (int)__innerHeight; }
  int outerWidth() const { return (int)__outerWidth; }
  int outerHeight() const { return (int)__outerHeight; }
  int screenX() const { return (int)__screenX; }
  int screenY() const { return (int)__screenY; }
  int screenLeft() const { return (int)__screenLeft; }
  int screenTop() const { return (int)__screenTop; }
  int pageXOffset() const { return (int)__pageXOffset; }
  int pageYOffset() const { return (int)__pageYOffset; }
  double devicePixelRatio() const { return __devicePixelRatio; }
  bool closed() const { return __closed; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string status() const { return __status; }
  void setStatus(const char *v) { __status = v; }
  void alert(const char *message);
  bool confirm(const char *message);
  std::string prompt(const char *message, const char *value = "");
  void print();
  Window *open(const char *url);
  Window *open(const char *url, const char *target);
  Window *open(const char *url, const char *target, const char *features);
  void close();
  void focus();
  void blur();
  void postMessage(const js::Value &message, const char *targetOrigin);
  void scroll(double x, double y);
  void scrollTo(double x, double y);
  void scrollBy(double x, double y);
  void moveTo(double x, double y);
  void moveBy(double x, double y);
  void resizeTo(double width, double height);
  void resizeBy(double width, double height);
  int setTimeout(const Callback &f, int ms = 0);
  void clearTimeout(int id);
  int setInterval(const Callback &f, int ms);
  void clearInterval(int id);
  int requestAnimationFrame(const js::Function<void(double)> &f);
  void cancelAnimationFrame(int id);
  CSSStyleDeclaration *getComputedStyle(Element *element) const;
  CSSStyleDeclaration *getComputedStyle(Element *element, const char *pseudoElement) const;
  MediaQueryList *matchMedia(const char *query) const;
  Selection *getSelection() const;
  std::string atob(const char *data) const;
  std::string btoa(const char *data) const;
  void setOnLoad(const EventHandler &f) { __onload = f; }
  void setOnUnload(const EventHandler &f) { __onunload = f; }
  void setOnBeforeUnload(const EventHandler &f) { __onbeforeunload = f; }
  void setOnResize(const EventHandler &f) { __onresize = f; }
  void setOnScroll(const EventHandler &f) { __onscroll = f; }
  void setOnHashChange(const EventHandler &f) { __onhashchange = f; }
  void setOnPopState(const EventHandler &f) { __onpopstate = f; }
  void setOnMessage(const EventHandler &f) { __onmessage = f; }
  void setOnStorage(const EventHandler &f) { __onstorage = f; }
  void setOnOnline(const EventHandler &f) { __ononline = f; }
  void setOnOffline(const EventHandler &f) { __onoffline = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnFocus(const EventHandler &f) { __onfocus = f; }
  void setOnBlur(const EventHandler &f) { __onblur = f; }
  void setOnPageHide(const EventHandler &f) { __onpagehide = f; }
  void setOnPageShow(const EventHandler &f) { __onpageshow = f; }
  void setOnDeviceMotion(const EventHandler &f) { __ondevicemotion = f; }
  void setOnDeviceOrientation(const EventHandler &f) { __ondeviceorientation = f; }
  void setOnClick(const EventHandler &f) { __onclick = f; }
  void setOnKeyDown(const EventHandler &f) { __onkeydown = f; }
  void setOnKeyUp(const EventHandler &f) { __onkeyup = f; }
  void setOnMouseMove(const EventHandler &f) { __onmousemove = f; }
  void setOnMouseDown(const EventHandler &f) { __onmousedown = f; }
  void setOnMouseUp(const EventHandler &f) { __onmouseup = f; }
#ifdef __CPP2JS_TARGET_ES6__
  inline Crypto *crypto() const;
  inline CacheStorage *caches() const;
  inline CustomElementRegistry *customElements() const;
  double scrollX() const { return __scrollX; }
  double scrollY() const { return __scrollY; }
  bool isSecureContext() const { return __isSecureContext; }
  js::Promise<Response *> fetch(const char *url);
  js::Promise<Response *> fetch(const char *url, const js::Object &init);
  js::Promise<Response *> fetch(Request *request);
  void queueMicrotask(const Callback &callback);
  js::Value structuredClone(const js::Value &value) const;
  int requestIdleCallback(const IdleCallback &callback);
  int requestIdleCallback(const IdleCallback &callback, const js::Object &options);
  void cancelIdleCallback(int id);
  js::Promise<ImageBitmap *> createImageBitmap(const js::Value &source);
  void reportError(const js::Value &error);
  void setOnUnhandledRejection(const EventHandler &f) { __onunhandledrejection = f; }
  void setOnRejectionHandled(const EventHandler &f) { __onrejectionhandled = f; }
  void setOnVisibilityChange(const EventHandler &f) { __onvisibilitychange = f; }
  void setOnPointerDown(const EventHandler &f) { __onpointerdown = f; }
  void setOnPointerUp(const EventHandler &f) { __onpointerup = f; }
  void setOnPointerMove(const EventHandler &f) { __onpointermove = f; }
#endif
};

}  // extern "JS"
}  // namespace dom
