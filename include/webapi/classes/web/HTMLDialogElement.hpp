// HTMLDialogElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLDialogElement : public HTMLElement {
  [[js::name("open")]] bool __open;
  [[js::name("returnValue")]] std::string __returnValue;
 public:
  bool open() const { return __open; }
  void setOpen(bool v) { __open = v; }
  std::string returnValue() const { return __returnValue; }
  void setReturnValue(const char *v) { __returnValue = v; }
  void show();
  void showModal();
  void close();
  void close(const char *returnValue);
};

}  // extern "JS"
}  // namespace dom
