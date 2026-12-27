// HTMLOptionElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLOptionElement : public HTMLElement {
  [[js::name("defaultSelected")]] bool __defaultSelected;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("selected")]] bool __selected;
  [[js::name("label")]] std::string __label;
  [[js::name("text")]] std::string __text;
  [[js::name("value")]] std::string __value;
  [[js::name("index")]] double __index;
  [[js::name("form")]] HTMLFormElement *__form;
 public:
  bool defaultSelected() const { return __defaultSelected; }
  void setDefaultSelected(bool v) { __defaultSelected = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  bool selected() const { return __selected; }
  void setSelected(bool v) { __selected = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
  std::string text() const { return __text; }
  void setText(const char *v) { __text = v; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  int index() const { return (int)__index; }
  inline HTMLFormElement *form() const;
};

}  // extern "JS"
}  // namespace dom
