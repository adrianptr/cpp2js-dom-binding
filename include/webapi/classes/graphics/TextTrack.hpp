// TextTrack — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TextTrack : public EventTarget {
  [[js::name("kind")]] std::string __kind;
  [[js::name("label")]] std::string __label;
  [[js::name("language")]] std::string __language;
  [[js::name("mode")]] js::Value __mode;
  [[js::name("readyState")]] double __readyState;
  [[js::name("oncuechange")]] EventHandler __oncuechange;
  [[js::name("cues")]] js::Array<TextTrackCue *> __cues;
  [[js::name("activeCues")]] js::Array<TextTrackCue *> __activeCues;
 public:
  std::string kind() const { return __kind; }
  std::string label() const { return __label; }
  std::string language() const { return __language; }
  js::Value mode() const { return __mode; }
  void setMode(const js::Value &v) { __mode = v; }
  int readyState() const { return (int)__readyState; }
  inline js::Array<TextTrackCue *> cues() const;
  inline js::Array<TextTrackCue *> activeCues() const;
  void addCue(TextTrackCue *cue);
  void removeCue(TextTrackCue *cue);
  void setOnCueChange(const EventHandler &f) { __oncuechange = f; }
};

}  // extern "JS"
}  // namespace dom
