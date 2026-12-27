// XMLHttpRequestUpload — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class XMLHttpRequestUpload : public EventTarget {
  [[js::name("onloadstart")]] EventHandler __onloadstart;
  [[js::name("onprogress")]] EventHandler __onprogress;
  [[js::name("onabort")]] EventHandler __onabort;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onload")]] EventHandler __onload;
  [[js::name("ontimeout")]] EventHandler __ontimeout;
  [[js::name("onloadend")]] EventHandler __onloadend;
 public:
  void setOnLoadStart(const EventHandler &f) { __onloadstart = f; }
  void setOnProgress(const EventHandler &f) { __onprogress = f; }
  void setOnAbort(const EventHandler &f) { __onabort = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnLoad(const EventHandler &f) { __onload = f; }
  void setOnTimeout(const EventHandler &f) { __ontimeout = f; }
  void setOnLoadEnd(const EventHandler &f) { __onloadend = f; }
};

}  // extern "JS"
}  // namespace dom
