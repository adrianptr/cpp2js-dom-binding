// SVGStyleElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGStyleElement : public SVGElement {
  [[js::name("media")]] std::string __media;
  [[js::name("type")]] std::string __type;
  [[js::name("disabled")]] bool __disabled;
 public:
  std::string media() const { return __media; }
  void setMedia(const char *v) { __media = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
};

}  // extern "JS"
}  // namespace dom
