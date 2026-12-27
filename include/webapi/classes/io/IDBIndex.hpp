// IDBIndex — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBIndex : public js::Reference {
  [[js::name("name")]] std::string __name;
  [[js::name("keyPath")]] js::Value __keyPath;
  [[js::name("unique")]] bool __unique;
  [[js::name("multiEntry")]] bool __multiEntry;
  [[js::name("objectStore")]] IDBObjectStore *__objectStore;
 public:
  std::string name() const { return __name; }
  js::Value keyPath() const { return __keyPath; }
  bool unique() const { return __unique; }
  bool multiEntry() const { return __multiEntry; }
  inline IDBObjectStore *objectStore() const;
  IDBRequest *get(const js::Value &key) const;
  IDBRequest *getKey(const js::Value &key) const;
  IDBRequest *count() const;
  IDBRequest *count(const js::Value &key) const;
  IDBRequest *openCursor() const;
  IDBRequest *openCursor(const js::Value &range) const;
  IDBRequest *openCursor(const js::Value &range, const char *direction) const;
  IDBRequest *openKeyCursor() const;
  IDBRequest *openKeyCursor(const js::Value &range) const;
  IDBRequest *openKeyCursor(const js::Value &range, const char *direction) const;
};

}  // extern "JS"
}  // namespace dom
