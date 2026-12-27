// HTMLBaseElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLBaseElement : public HTMLElement {
  [[js::name("href")]] std::string __href;
  [[js::name("target")]] std::string __target;
 public:
  std::string href() const { return __href; }
  void setHref(const char *v) { __href = v; }
  std::string target() const { return __target; }
  void setTarget(const char *v) { __target = v; }
};

}  // extern "JS"
}  // namespace dom
