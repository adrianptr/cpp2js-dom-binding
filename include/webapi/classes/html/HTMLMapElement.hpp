// HTMLMapElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLMapElement : public HTMLElement {
  [[js::name("name")]] std::string __name;
  [[js::name("areas")]] js::Array<HTMLAreaElement *> __areas;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  inline js::Array<HTMLAreaElement *> areas() const;
};

}  // extern "JS"
}  // namespace dom
