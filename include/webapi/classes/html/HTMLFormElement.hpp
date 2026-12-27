// HTMLFormElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLFormElement : public HTMLElement {
  [[js::name("acceptCharset")]] std::string __acceptCharset;
  [[js::name("action")]] std::string __action;
  [[js::name("autocomplete")]] std::string __autocomplete;
  [[js::name("encoding")]] std::string __encoding;
  [[js::name("enctype")]] std::string __enctype;
  [[js::name("method")]] std::string __method;
  [[js::name("name")]] std::string __name;
  [[js::name("target")]] std::string __target;
  [[js::name("noValidate")]] bool __noValidate;
  [[js::name("length")]] double __length;
  [[js::name("elements")]] js::Array<Element *> __elements;
 public:
  std::string acceptCharset() const { return __acceptCharset; }
  void setAcceptCharset(const char *v) { __acceptCharset = v; }
  std::string action() const { return __action; }
  void setAction(const char *v) { __action = v; }
  std::string autocomplete() const { return __autocomplete; }
  void setAutocomplete(const char *v) { __autocomplete = v; }
  std::string encoding() const { return __encoding; }
  void setEncoding(const char *v) { __encoding = v; }
  std::string enctype() const { return __enctype; }
  void setEnctype(const char *v) { __enctype = v; }
  std::string method() const { return __method; }
  void setMethod(const char *v) { __method = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string target() const { return __target; }
  void setTarget(const char *v) { __target = v; }
  bool noValidate() const { return __noValidate; }
  void setNoValidate(bool v) { __noValidate = v; }
  int length() const { return (int)__length; }
  inline js::Array<Element *> elements() const;
  void submit();
  void reset();
  bool checkValidity();
  Element *item(int index) const;
  Element *namedItem(const char *name) const;
#ifdef __CPP2JS_TARGET_ES6__
  void requestSubmit();
  void requestSubmit(HTMLElement *submitter);
  bool reportValidity();
#endif
};

}  // extern "JS"
}  // namespace dom
