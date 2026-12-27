// VideoTrack — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class VideoTrack : public js::Reference {
  [[js::name("id")]] std::string __id;
  [[js::name("kind")]] std::string __kind;
  [[js::name("label")]] std::string __label;
  [[js::name("language")]] std::string __language;
  [[js::name("selected")]] bool __selected;
 public:
  std::string id() const { return __id; }
  std::string kind() const { return __kind; }
  std::string label() const { return __label; }
  std::string language() const { return __language; }
  bool selected() const { return __selected; }
  void setSelected(bool v) { __selected = v; }
};

}  // extern "JS"
}  // namespace dom
