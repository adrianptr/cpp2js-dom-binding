// HTMLInputElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLInputElement : public HTMLElement {
  [[js::name("accept")]] std::string __accept;
  [[js::name("align")]] std::string __align;
  [[js::name("alt")]] std::string __alt;
  [[js::name("autocomplete")]] std::string __autocomplete;
  [[js::name("defaultValue")]] std::string __defaultValue;
  [[js::name("formAction")]] std::string __formAction;
  [[js::name("formEnctype")]] std::string __formEnctype;
  [[js::name("formMethod")]] std::string __formMethod;
  [[js::name("formTarget")]] std::string __formTarget;
  [[js::name("max")]] std::string __max;
  [[js::name("min")]] std::string __min;
  [[js::name("name")]] std::string __name;
  [[js::name("pattern")]] std::string __pattern;
  [[js::name("placeholder")]] std::string __Placeholder;
  [[js::name("src")]] std::string __src;
  [[js::name("step")]] std::string __step;
  [[js::name("type")]] std::string __type;
  [[js::name("useMap")]] std::string __useMap;
  [[js::name("value")]] std::string __value;
  [[js::name("autofocus")]] bool __autofocus;
  [[js::name("checked")]] bool __checked;
  [[js::name("defaultChecked")]] bool __defaultChecked;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("formNoValidate")]] bool __formNoValidate;
  [[js::name("indeterminate")]] bool __indeterminate;
  [[js::name("multiple")]] bool __multiple;
  [[js::name("readOnly")]] bool __readOnly;
  [[js::name("required")]] bool __required;
  [[js::name("height")]] double __height;
  [[js::name("width")]] double __width;
  [[js::name("maxLength")]] double __maxLength;
  [[js::name("size")]] double __size;
  [[js::name("selectionStart")]] double __selectionStart;
  [[js::name("selectionEnd")]] double __selectionEnd;
  [[js::name("valueAsNumber")]] double __valueAsNumber;
  [[js::name("valueAsDate")]] js::Value __valueAsDate;
  [[js::name("validationMessage")]] std::string __validationMessage;
  [[js::name("willValidate")]] bool __willValidate;
  [[js::name("files")]] js::Array<File *> __files;
  [[js::name("list")]] Element *__list;
  [[js::name("form")]] HTMLFormElement *__form;
  [[js::name("validity")]] ValidityState *__validity;
 public:
  std::string accept() const { return __accept; }
  void setAccept(const char *v) { __accept = v; }
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string alt() const { return __alt; }
  void setAlt(const char *v) { __alt = v; }
  std::string autocomplete() const { return __autocomplete; }
  void setAutocomplete(const char *v) { __autocomplete = v; }
  std::string defaultValue() const { return __defaultValue; }
  void setDefaultValue(const char *v) { __defaultValue = v; }
  std::string formAction() const { return __formAction; }
  void setFormAction(const char *v) { __formAction = v; }
  std::string formEnctype() const { return __formEnctype; }
  void setFormEnctype(const char *v) { __formEnctype = v; }
  std::string formMethod() const { return __formMethod; }
  void setFormMethod(const char *v) { __formMethod = v; }
  std::string formTarget() const { return __formTarget; }
  void setFormTarget(const char *v) { __formTarget = v; }
  std::string max() const { return __max; }
  void setMax(const char *v) { __max = v; }
  std::string min() const { return __min; }
  void setMin(const char *v) { __min = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string pattern() const { return __pattern; }
  void setPattern(const char *v) { __pattern = v; }
  std::string placeholder() const { return __Placeholder; }
  void setPlaceholder(const char *v) { __Placeholder = v; }
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string step() const { return __step; }
  void setStep(const char *v) { __step = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string useMap() const { return __useMap; }
  void setUseMap(const char *v) { __useMap = v; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  bool autofocus() const { return __autofocus; }
  void setAutofocus(bool v) { __autofocus = v; }
  bool checked() const { return __checked; }
  void setChecked(bool v) { __checked = v; }
  bool defaultChecked() const { return __defaultChecked; }
  void setDefaultChecked(bool v) { __defaultChecked = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  bool formNoValidate() const { return __formNoValidate; }
  void setFormNoValidate(bool v) { __formNoValidate = v; }
  bool indeterminate() const { return __indeterminate; }
  void setIndeterminate(bool v) { __indeterminate = v; }
  bool multiple() const { return __multiple; }
  void setMultiple(bool v) { __multiple = v; }
  bool readOnly() const { return __readOnly; }
  void setReadOnly(bool v) { __readOnly = v; }
  bool required() const { return __required; }
  void setRequired(bool v) { __required = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int maxLength() const { return (int)__maxLength; }
  void setMaxLength(int v) { __maxLength = v; }
  int size() const { return (int)__size; }
  void setSize(int v) { __size = v; }
  int selectionStart() const { return (int)__selectionStart; }
  void setSelectionStart(int v) { __selectionStart = v; }
  int selectionEnd() const { return (int)__selectionEnd; }
  void setSelectionEnd(int v) { __selectionEnd = v; }
  double valueAsNumber() const { return __valueAsNumber; }
  void setValueAsNumber(double v) { __valueAsNumber = v; }
  js::Value valueAsDate() const { return __valueAsDate; }
  void setValueAsDate(const js::Value &v) { __valueAsDate = v; }
  inline js::Array<File *> files() const;
  inline Element *list() const;
  inline HTMLFormElement *form() const;
  inline ValidityState *validity() const;
  std::string validationMessage() const { return __validationMessage; }
  bool willValidate() const { return __willValidate; }
  void select();
  void setSelectionRange(int start, int end);
  bool checkValidity();
  void setCustomValidity(const char *message);
  void stepUp(int n = 1);
  void stepDown(int n = 1);
#ifdef __CPP2JS_TARGET_ES6__
  void showPicker();
  bool reportValidity();
#endif
};

}  // extern "JS"
}  // namespace dom
