// XMLHttpRequest — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class XMLHttpRequest : public EventTarget {
  [[js::name("readyState")]] double __readyState;
  [[js::name("status")]] double __status;
  [[js::name("statusText")]] std::string __statusText;
  [[js::name("responseText")]] std::string __responseText;
  [[js::name("response")]] js::Value __response;
  [[js::name("responseType")]] std::string __responseType;
  [[js::name("timeout")]] double __timeout;
  [[js::name("withCredentials")]] bool __withCredentials;
  [[js::name("onreadystatechange")]] Callback __onreadystatechange;
  [[js::name("onload")]] Callback __onload;
  [[js::name("onerror")]] Callback __onerror;
  [[js::name("onabort")]] Callback __onabort;
  [[js::name("ontimeout")]] Callback __ontimeout;
  [[js::name("onloadstart")]] Callback __onloadstart;
  [[js::name("onloadend")]] Callback __onloadend;
  [[js::name("onprogress")]] EventHandler __onprogress;
  [[js::name("responseXML")]] Document *__responseXML;
  [[js::name("upload")]] XMLHttpRequestUpload *__upload;
 public:
  XMLHttpRequest();
  int readyState() const { return (int)__readyState; }
  int status() const { return (int)__status; }
  std::string statusText() const { return __statusText; }
  std::string responseText() const { return __responseText; }
  inline Document *responseXML() const;
  js::Value response() const { return __response; }
  std::string responseType() const { return __responseType; }
  void setResponseType(const char *v) { __responseType = v; }
  int timeout() const { return (int)__timeout; }
  void setTimeout(int v) { __timeout = v; }
  bool withCredentials() const { return __withCredentials; }
  void setWithCredentials(bool v) { __withCredentials = v; }
  inline XMLHttpRequestUpload *upload() const;
  void open(const char *method, const char *url, bool async = true);
  void open(const char *method, const char *url, bool async, const char *user, const char *password);
  void send();
  void send(const char *body);
  void send(FormData *body);
  void send(Blob *body);
  void send(Document *body);
  void send(const js::Value &body);
  void setRequestHeader(const char *name, const char *value);
  std::string getResponseHeader(const char *name) const;
  std::string getAllResponseHeaders() const;
  void overrideMimeType(const char *type);
  void abort();
  void setOnReadyStateChange(const Callback &f) { __onreadystatechange = f; }
  void setOnLoad(const Callback &f) { __onload = f; }
  void setOnError(const Callback &f) { __onerror = f; }
  void setOnAbort(const Callback &f) { __onabort = f; }
  void setOnTimeout(const Callback &f) { __ontimeout = f; }
  void setOnLoadStart(const Callback &f) { __onloadstart = f; }
  void setOnLoadEnd(const Callback &f) { __onloadend = f; }
  void setOnProgress(const EventHandler &f) { __onprogress = f; }
};

}  // extern "JS"
}  // namespace dom
