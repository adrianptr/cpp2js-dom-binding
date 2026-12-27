// IDBRequest — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBRequest : public EventTarget {
  [[js::name("result")]] js::Value __result;
  [[js::name("error")]] DOMException *__error;
  [[js::name("source")]] js::Value __source;
  [[js::name("readyState")]] std::string __readyState;
  [[js::name("onsuccess")]] EventHandler __onsuccess;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("transaction")]] IDBTransaction *__transaction;
 public:
  js::Value result() const { return __result; }
  DOMException *error() const { return __error; }
  js::Value source() const { return __source; }
  inline IDBTransaction *transaction() const;
  std::string readyState() const { return __readyState; }
  void setOnSuccess(const EventHandler &f) { __onsuccess = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
};

}  // extern "JS"
}  // namespace dom
