// HTMLModElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLModElement : public HTMLElement {
  [[js::name("cite")]] std::string __cite;
  [[js::name("dateTime")]] std::string __dateTime;
 public:
  std::string cite() const { return __cite; }
  void setCite(const char *v) { __cite = v; }
  std::string dateTime() const { return __dateTime; }
  void setDateTime(const char *v) { __dateTime = v; }
};

}  // extern "JS"
}  // namespace dom
