// HTMLOptGroupElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLOptGroupElement : public HTMLElement {
  [[js::name("disabled")]] bool __disabled;
  [[js::name("label")]] std::string __label;
 public:
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
};

}  // extern "JS"
}  // namespace dom
