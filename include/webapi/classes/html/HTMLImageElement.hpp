// HTMLImageElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLImageElement : public HTMLElement {
  [[js::name("src")]] std::string __src;
  [[js::name("alt")]] std::string __alt;
  [[js::name("crossOrigin")]] std::string __crossOrigin;
  [[js::name("useMap")]] std::string __useMap;
  [[js::name("longDesc")]] std::string __longDesc;
  [[js::name("name")]] std::string __name;
  [[js::name("align")]] std::string __align;
  [[js::name("border")]] std::string __border;
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("hspace")]] double __hspace;
  [[js::name("vspace")]] double __vspace;
  [[js::name("isMap")]] bool __isMap;
  [[js::name("naturalWidth")]] double __naturalWidth;
  [[js::name("naturalHeight")]] double __naturalHeight;
  [[js::name("complete")]] bool __complete;
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("srcset")]] std::string __srcset;
  [[js::name("sizes")]] std::string __sizes;
  [[js::name("loading")]] std::string __loading;
  [[js::name("decoding")]] std::string __decoding;
  [[js::name("currentSrc")]] std::string __currentSrc;
#endif
 public:
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string alt() const { return __alt; }
  void setAlt(const char *v) { __alt = v; }
  std::string crossOrigin() const { return __crossOrigin; }
  void setCrossOrigin(const char *v) { __crossOrigin = v; }
  std::string useMap() const { return __useMap; }
  void setUseMap(const char *v) { __useMap = v; }
  std::string longDesc() const { return __longDesc; }
  void setLongDesc(const char *v) { __longDesc = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string border() const { return __border; }
  void setBorder(const char *v) { __border = v; }
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  int hspace() const { return (int)__hspace; }
  void setHspace(int v) { __hspace = v; }
  int vspace() const { return (int)__vspace; }
  void setVspace(int v) { __vspace = v; }
  bool isMap() const { return __isMap; }
  void setIsMap(bool v) { __isMap = v; }
  int naturalWidth() const { return (int)__naturalWidth; }
  int naturalHeight() const { return (int)__naturalHeight; }
  bool complete() const { return __complete; }
#ifdef __CPP2JS_TARGET_ES6__
  std::string srcset() const { return __srcset; }
  void setSrcset(const char *v) { __srcset = v; }
  std::string sizes() const { return __sizes; }
  void setSizes(const char *v) { __sizes = v; }
  std::string loading() const { return __loading; }
  void setLoading(const char *v) { __loading = v; }
  std::string decoding() const { return __decoding; }
  void setDecoding(const char *v) { __decoding = v; }
  std::string currentSrc() const { return __currentSrc; }
  js::Promise<js::Value> decode();
#endif
};

}  // extern "JS"
}  // namespace dom
