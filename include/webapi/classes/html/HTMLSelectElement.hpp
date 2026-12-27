// HTMLSelectElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLSelectElement : public HTMLElement {
  [[js::name("autofocus")]] bool __autofocus;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("multiple")]] bool __multiple;
  [[js::name("required")]] bool __required;
  [[js::name("length")]] double __length;
  [[js::name("selectedIndex")]] double __selectedIndex;
  [[js::name("size")]] double __size;
  [[js::name("name")]] std::string __name;
  [[js::name("value")]] std::string __value;
  [[js::name("type")]] std::string __type;
  [[js::name("validationMessage")]] std::string __validationMessage;
  [[js::name("willValidate")]] bool __willValidate;
  [[js::name("form")]] HTMLFormElement *__form;
  [[js::name("options")]] js::Array<HTMLOptionElement *> __options;
  [[js::name("validity")]] ValidityState *__validity;
 public:
  bool autofocus() const { return __autofocus; }
  void setAutofocus(bool v) { __autofocus = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  bool multiple() const { return __multiple; }
  void setMultiple(bool v) { __multiple = v; }
  bool required() const { return __required; }
  void setRequired(bool v) { __required = v; }
  int length() const { return (int)__length; }
  void setLength(int v) { __length = v; }
  int selectedIndex() const { return (int)__selectedIndex; }
  void setSelectedIndex(int v) { __selectedIndex = v; }
  int size() const { return (int)__size; }
  void setSize(int v) { __size = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  std::string type() const { return __type; }
  std::string validationMessage() const { return __validationMessage; }
  inline HTMLFormElement *form() const;
  inline js::Array<HTMLOptionElement *> options() const;
  inline ValidityState *validity() const;
  bool willValidate() const { return __willValidate; }
  void add(HTMLElement *element);
  void add(HTMLElement *element, HTMLElement *before);
  void add(HTMLElement *element, int before);
  void remove();
  void remove(int index);
  Element *item(int index) const;
  Element *namedItem(const char *name) const;
  bool checkValidity();
  void setCustomValidity(const char *message);
};

}  // extern "JS"
}  // namespace dom
