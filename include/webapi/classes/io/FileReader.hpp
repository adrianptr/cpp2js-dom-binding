// FileReader — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class FileReader : public EventTarget {
  [[js::name("readyState")]] double __readyState;
  [[js::name("result")]] js::Value __result;
  [[js::name("error")]] DOMException *__error;
  [[js::name("onloadstart")]] Callback __onloadstart;
  [[js::name("onprogress")]] Callback __onprogress;
  [[js::name("onload")]] Callback __onload;
  [[js::name("onabort")]] Callback __onabort;
  [[js::name("onerror")]] Callback __onerror;
  [[js::name("onloadend")]] Callback __onloadend;
 public:
  FileReader();
  int readyState() const { return (int)__readyState; }
  js::Value result() const { return __result; }
  DOMException *error() const { return __error; }
  void readAsText(Blob *blob);
  void readAsText(Blob *blob, const char *encoding);
  void readAsDataURL(Blob *blob);
  void readAsArrayBuffer(Blob *blob);
  void readAsBinaryString(Blob *blob);
  void abort();
  void setOnLoadStart(const Callback &f) { __onloadstart = f; }
  void setOnProgress(const Callback &f) { __onprogress = f; }
  void setOnLoad(const Callback &f) { __onload = f; }
  void setOnAbort(const Callback &f) { __onabort = f; }
  void setOnError(const Callback &f) { __onerror = f; }
  void setOnLoadEnd(const Callback &f) { __onloadend = f; }
};

}  // extern "JS"
}  // namespace dom
