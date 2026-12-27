// HTMLButtonElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLButtonElement : public HTMLElement {
  [[js::name("name")]] std::string __name;
  [[js::name("type")]] std::string __type;
  [[js::name("value")]] std::string __value;
  [[js::name("formAction")]] std::string __formAction;
  [[js::name("formEnctype")]] std::string __formEnctype;
  [[js::name("formMethod")]] std::string __formMethod;
  [[js::name("formTarget")]] std::string __formTarget;
  [[js::name("autofocus")]] bool __autofocus;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("formNoValidate")]] bool __formNoValidate;
  [[js::name("validationMessage")]] std::string __validationMessage;
  [[js::name("willValidate")]] bool __willValidate;
  [[js::name("form")]] HTMLFormElement *__form;
  [[js::name("validity")]] ValidityState *__validity;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  std::string formAction() const { return __formAction; }
  void setFormAction(const char *v) { __formAction = v; }
  std::string formEnctype() const { return __formEnctype; }
  void setFormEnctype(const char *v) { __formEnctype = v; }
  std::string formMethod() const { return __formMethod; }
  void setFormMethod(const char *v) { __formMethod = v; }
  std::string formTarget() const { return __formTarget; }
  void setFormTarget(const char *v) { __formTarget = v; }
  bool autofocus() const { return __autofocus; }
  void setAutofocus(bool v) { __autofocus = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  bool formNoValidate() const { return __formNoValidate; }
  void setFormNoValidate(bool v) { __formNoValidate = v; }
  inline HTMLFormElement *form() const;
  inline ValidityState *validity() const;
  std::string validationMessage() const { return __validationMessage; }
  bool willValidate() const { return __willValidate; }
  bool checkValidity();
  void setCustomValidity(const char *message);
};

}  // extern "JS"
}  // namespace dom
