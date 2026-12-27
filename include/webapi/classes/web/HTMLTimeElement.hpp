// HTMLTimeElement — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTimeElement : public HTMLElement {
  [[js::name("dateTime")]] std::string __dateTime;
 public:
  std::string dateTime() const { return __dateTime; }
  void setDateTime(const char *v) { __dateTime = v; }
};

}  // extern "JS"
}  // namespace dom
