// AudioTrack — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioTrack : public js::Reference {
  [[js::name("id")]] std::string __id;
  [[js::name("kind")]] std::string __kind;
  [[js::name("label")]] std::string __label;
  [[js::name("language")]] std::string __language;
  [[js::name("enabled")]] bool __enabled;
 public:
  std::string id() const { return __id; }
  std::string kind() const { return __kind; }
  std::string label() const { return __label; }
  std::string language() const { return __language; }
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
};

}  // extern "JS"
}  // namespace dom
