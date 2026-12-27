// IDBTransaction — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBTransaction : public EventTarget {
  [[js::name("mode")]] std::string __mode;
  [[js::name("error")]] DOMException *__error;
  [[js::name("oncomplete")]] EventHandler __oncomplete;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onabort")]] EventHandler __onabort;
  [[js::name("db")]] IDBDatabase *__db;
 public:
  std::string mode() const { return __mode; }
  inline IDBDatabase *db() const;
  DOMException *error() const { return __error; }
  IDBObjectStore *objectStore(const char *name) const;
  void abort();
  void setOnComplete(const EventHandler &f) { __oncomplete = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnAbort(const EventHandler &f) { __onabort = f; }
};

}  // extern "JS"
}  // namespace dom
