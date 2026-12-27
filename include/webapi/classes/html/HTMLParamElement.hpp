// HTMLParamElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLParamElement : public HTMLElement {
  [[js::name("name")]] std::string __name;
  [[js::name("value")]] std::string __value;
  [[js::name("type")]] std::string __type;
  [[js::name("valueType")]] std::string __valueType;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string valueType() const { return __valueType; }
  void setValueType(const char *v) { __valueType = v; }
};

}  // extern "JS"
}  // namespace dom
