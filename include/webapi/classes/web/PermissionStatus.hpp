// PermissionStatus — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PermissionStatus : public EventTarget {
  [[js::name("state")]] std::string __state;
  [[js::name("name")]] std::string __name;
  [[js::name("onchange")]] EventHandler __onchange;
 public:
  std::string state() const { return __state; }
  std::string name() const { return __name; }
  void setOnChange(const EventHandler &f) { __onchange = f; }
};

}  // extern "JS"
}  // namespace dom
