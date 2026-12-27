// HTMLFieldSetElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLFieldSetElement : public HTMLElement {
  [[js::name("name")]] std::string __name;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("type")]] std::string __type;
  [[js::name("validationMessage")]] std::string __validationMessage;
  [[js::name("willValidate")]] bool __willValidate;
  [[js::name("form")]] HTMLFormElement *__form;
  [[js::name("elements")]] js::Array<Element *> __elements;
  [[js::name("validity")]] ValidityState *__validity;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
  std::string type() const { return __type; }
  std::string validationMessage() const { return __validationMessage; }
  inline HTMLFormElement *form() const;
  inline js::Array<Element *> elements() const;
  inline ValidityState *validity() const;
  bool willValidate() const { return __willValidate; }
  bool checkValidity();
  void setCustomValidity(const char *message);
};

}  // extern "JS"
}  // namespace dom
