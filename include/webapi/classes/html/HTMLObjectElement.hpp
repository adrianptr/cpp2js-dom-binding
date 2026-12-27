// HTMLObjectElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLObjectElement : public HTMLElement {
  [[js::name("data")]] std::string __data;
  [[js::name("type")]] std::string __type;
  [[js::name("name")]] std::string __name;
  [[js::name("useMap")]] std::string __useMap;
  [[js::name("width")]] std::string __width;
  [[js::name("height")]] std::string __height;
  [[js::name("align")]] std::string __align;
  [[js::name("archive")]] std::string __archive;
  [[js::name("code")]] std::string __code;
  [[js::name("codeBase")]] std::string __codeBase;
  [[js::name("codeType")]] std::string __codeType;
  [[js::name("standby")]] std::string __standby;
  [[js::name("border")]] std::string __border;
  [[js::name("declare")]] bool __declare;
  [[js::name("validationMessage")]] std::string __validationMessage;
  [[js::name("willValidate")]] bool __willValidate;
  [[js::name("contentDocument")]] Document *__contentDocument;
  [[js::name("form")]] HTMLFormElement *__form;
  [[js::name("validity")]] ValidityState *__validity;
 public:
  std::string data() const { return __data; }
  void setData(const char *v) { __data = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string useMap() const { return __useMap; }
  void setUseMap(const char *v) { __useMap = v; }
  std::string width() const { return __width; }
  void setWidth(const char *v) { __width = v; }
  std::string height() const { return __height; }
  void setHeight(const char *v) { __height = v; }
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string archive() const { return __archive; }
  void setArchive(const char *v) { __archive = v; }
  std::string code() const { return __code; }
  void setCode(const char *v) { __code = v; }
  std::string codeBase() const { return __codeBase; }
  void setCodeBase(const char *v) { __codeBase = v; }
  std::string codeType() const { return __codeType; }
  void setCodeType(const char *v) { __codeType = v; }
  std::string standby() const { return __standby; }
  void setStandby(const char *v) { __standby = v; }
  std::string border() const { return __border; }
  void setBorder(const char *v) { __border = v; }
  bool declare() const { return __declare; }
  void setDeclare(bool v) { __declare = v; }
  inline Document *contentDocument() const;
  inline HTMLFormElement *form() const;
  inline ValidityState *validity() const;
  std::string validationMessage() const { return __validationMessage; }
  bool willValidate() const { return __willValidate; }
  bool checkValidity();
  void setCustomValidity(const char *message);
};

}  // extern "JS"
}  // namespace dom
