// IDBCursorWithValue — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBCursorWithValue : public IDBCursor {
  [[js::name("value")]] js::Value __value;
 public:
  js::Value value() const { return __value; }
};

}  // extern "JS"
}  // namespace dom
