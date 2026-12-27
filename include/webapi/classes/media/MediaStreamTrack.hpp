// MediaStreamTrack — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaStreamTrack : public EventTarget {
  [[js::name("contentHint")]] std::string __contentHint;
  [[js::name("enabled")]] bool __enabled;
  [[js::name("id")]] std::string __id;
  [[js::name("kind")]] std::string __kind;
  [[js::name("label")]] std::string __label;
  [[js::name("muted")]] bool __muted;
  [[js::name("onended")]] EventHandler __onended;
  [[js::name("onmute")]] EventHandler __onmute;
  [[js::name("onunmute")]] EventHandler __onunmute;
  [[js::name("readyState")]] std::string __readyState;
 public:
  MediaStreamTrack();
  std::string contentHint() const { return __contentHint; }
  void setContentHint(const char *v) { __contentHint = v; }
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
  std::string id() const { return __id; }
  std::string kind() const { return __kind; }
  std::string label() const { return __label; }
  bool muted() const { return __muted; }
  void setOnEnded(const EventHandler &f) { __onended = f; }
  void setOnMute(const EventHandler &f) { __onmute = f; }
  void setOnUnmute(const EventHandler &f) { __onunmute = f; }
  std::string readyState() const { return __readyState; }
  js::Promise<js::Value> applyConstraints(const js::Object &constraints);
  js::Promise<js::Value> applyConstraints();
  MediaStreamTrack *clone();
  MediaTrackCapabilities *getCapabilities();
  MediaTrackConstraints *getConstraints();
  MediaTrackSettings *getSettings();
  void stop();
};

}  // extern "JS"
}  // namespace dom
