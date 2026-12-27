// IDBCursor — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBCursor : public js::Reference {
  [[js::name("source")]] js::Value __source;
  [[js::name("key")]] js::Value __key;
  [[js::name("primaryKey")]] js::Value __primaryKey;
  [[js::name("direction")]] std::string __direction;
 public:
  js::Value source() const { return __source; }
  js::Value key() const { return __key; }
  js::Value primaryKey() const { return __primaryKey; }
  std::string direction() const { return __direction; }
  void advance(int count);
  [[js::name("continue")]] void next();
  [[js::name("continue")]] void next(const js::Value &key);
  IDBRequest *update(const js::Value &value);
  [[js::name("delete")]] IDBRequest *remove();
};

}  // extern "JS"
}  // namespace dom
