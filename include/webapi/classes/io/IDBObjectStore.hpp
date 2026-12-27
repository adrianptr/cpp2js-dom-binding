// IDBObjectStore — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBObjectStore : public js::Reference {
  [[js::name("name")]] std::string __name;
  [[js::name("keyPath")]] js::Value __keyPath;
  [[js::name("indexNames")]] js::Array<std::string> __indexNames;
  [[js::name("autoIncrement")]] bool __autoIncrement;
  [[js::name("transaction")]] IDBTransaction *__transaction;
 public:
  std::string name() const { return __name; }
  js::Value keyPath() const { return __keyPath; }
  js::Array<std::string> indexNames() const { return __indexNames; }
  inline IDBTransaction *transaction() const;
  bool autoIncrement() const { return __autoIncrement; }
  IDBRequest *add(const js::Value &value);
  IDBRequest *add(const js::Value &value, const js::Value &key);
  IDBRequest *put(const js::Value &value);
  IDBRequest *put(const js::Value &value, const js::Value &key);
  [[js::name("delete")]] IDBRequest *remove(const js::Value &key);
  IDBRequest *get(const js::Value &key) const;
  IDBRequest *clear();
  IDBRequest *count() const;
  IDBRequest *count(const js::Value &key) const;
  IDBRequest *openCursor() const;
  IDBRequest *openCursor(const js::Value &range) const;
  IDBRequest *openCursor(const js::Value &range, const char *direction) const;
  IDBIndex *createIndex(const char *name, const char *keyPath);
  IDBIndex *createIndex(const char *name, const char *keyPath, const js::Object &options);
  IDBIndex *index(const char *name) const;
  void deleteIndex(const char *name);
};

}  // extern "JS"
}  // namespace dom
