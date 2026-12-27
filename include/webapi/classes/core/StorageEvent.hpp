// StorageEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class StorageEvent : public Event {
  [[js::name("oldValue")]] std::string __oldValue;
  [[js::name("newValue")]] std::string __newValue;
  [[js::name("url")]] std::string __url;
  [[js::name("storageArea")]] Storage *__storageArea;
 public:
  std::string oldValue() const { return __oldValue; }
  std::string newValue() const { return __newValue; }
  std::string url() const { return __url; }
  inline Storage *storageArea() const;
};

}  // extern "JS"
}  // namespace dom
