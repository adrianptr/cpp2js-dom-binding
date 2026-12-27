// HTMLTextAreaElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTextAreaElement : public HTMLElement {
  [[js::name("defaultValue")]] std::string __defaultValue;
  [[js::name("name")]] std::string __name;
  [[js::name("placeholder")]] std::string __Placeholder;
  [[js::name("value")]] std::string __value;
  [[js::name("wrap")]] std::string __wrap;
  [[js::name("autofocus")]] bool __autofocus;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("readOnly")]] bool __readOnly;
  [[js::name("required")]] bool __required;
  [[js::name("cols")]] double __cols;
  [[js::name("rows")]] double __rows;
  [[js::name("maxLength")]] double __maxLength;
  [[js::name("selectionStart")]] double __selectionStart;
  [[js::name("selectionEnd")]] double __selectionEnd;
  [[js::name("type")]] std::string __type;
  [[js::name("validationMessage")]] std::string __validationMessage;
  [[js::name("textLength")]] double __textLength;
  [[js::name("willValidate")]] bool __willValidate;
  [[js::name("form")]] HTMLFormElement *__form;
  [[js::name("validity")]] ValidityState *__validity;
 public:
  std::string defaultValue() const { return __defaultValue; }
  void setDefaultValue(const char *v) { __defaultValue = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string placeholder() const { return __Placeholder; }
  void setPlaceholder(const char *v) { __Placeholder = v; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  std::string wrap() const { return __wrap; }
  void setWrap(const char *v) { __wrap = v; }
  bool autofocus() const { return __autofocus; }
  void setAutofocus(bool v) { __autofocus = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  bool readOnly() const { return __readOnly; }
  void setReadOnly(bool v) { __readOnly = v; }
  bool required() const { return __required; }
  void setRequired(bool v) { __required = v; }
  int cols() const { return (int)__cols; }
  void setCols(int v) { __cols = v; }
  int rows() const { return (int)__rows; }
  void setRows(int v) { __rows = v; }
  int maxLength() const { return (int)__maxLength; }
  void setMaxLength(int v) { __maxLength = v; }
  int selectionStart() const { return (int)__selectionStart; }
  void setSelectionStart(int v) { __selectionStart = v; }
  int selectionEnd() const { return (int)__selectionEnd; }
  void setSelectionEnd(int v) { __selectionEnd = v; }
  std::string type() const { return __type; }
  std::string validationMessage() const { return __validationMessage; }
  int textLength() const { return (int)__textLength; }
  inline HTMLFormElement *form() const;
  inline ValidityState *validity() const;
  bool willValidate() const { return __willValidate; }
  void select();
  void setSelectionRange(int start, int end);
  bool checkValidity();
  void setCustomValidity(const char *message);
};

}  // extern "JS"
}  // namespace dom
