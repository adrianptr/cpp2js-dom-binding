// IDBDatabase — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBDatabase : public EventTarget {
  [[js::name("name")]] std::string __name;
  [[js::name("version")]] double __version;
  [[js::name("objectStoreNames")]] js::Array<std::string> __objectStoreNames;
  [[js::name("onabort")]] EventHandler __onabort;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onversionchange")]] EventHandler __onversionchange;
 public:
  std::string name() const { return __name; }
  double version() const { return __version; }
  js::Array<std::string> objectStoreNames() const { return __objectStoreNames; }
  IDBObjectStore *createObjectStore(const char *name);
  IDBObjectStore *createObjectStore(const char *name, const js::Object &options);
  void deleteObjectStore(const char *name);
  IDBTransaction *transaction(const char *store, const char *mode = "readonly");
  IDBTransaction *transaction(const js::Array<std::string> &stores, const char *mode);
  void close();
  void setOnAbort(const EventHandler &f) { __onabort = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnVersionChange(const EventHandler &f) { __onversionchange = f; }
};

}  // extern "JS"
}  // namespace dom
