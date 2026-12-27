// HTMLTrackElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTrackElement : public HTMLElement {
  [[js::name("kind")]] std::string __kind;
  [[js::name("src")]] std::string __src;
  [[js::name("srclang")]] std::string __srclang;
  [[js::name("label")]] std::string __label;
  [[js::name("default")]] bool __default;
  [[js::name("readyState")]] double __readyState;
  [[js::name("track")]] TextTrack *__track;
 public:
  std::string kind() const { return __kind; }
  void setKind(const char *v) { __kind = v; }
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string srclang() const { return __srclang; }
  void setSrclang(const char *v) { __srclang = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
  bool isDefault() const { return __default; }
  void setIsDefault(bool v) { __default = v; }
  int readyState() const { return (int)__readyState; }
  inline TextTrack *track() const;
};

}  // extern "JS"
}  // namespace dom
