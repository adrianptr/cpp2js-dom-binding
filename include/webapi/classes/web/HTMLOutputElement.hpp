// HTMLOutputElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLOutputElement : public HTMLElement {
  [[js::name("value")]] std::string __value;
  [[js::name("defaultValue")]] std::string __defaultValue;
  [[js::name("name")]] std::string __name;
 public:
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
  std::string defaultValue() const { return __defaultValue; }
  void setDefaultValue(const char *v) { __defaultValue = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // extern "JS"
}  // namespace dom
