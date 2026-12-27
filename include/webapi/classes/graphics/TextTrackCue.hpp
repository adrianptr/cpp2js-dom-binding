// TextTrackCue — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TextTrackCue : public EventTarget {
  [[js::name("id")]] std::string __id;
  [[js::name("text")]] std::string __text;
  [[js::name("startTime")]] double __startTime;
  [[js::name("endTime")]] double __endTime;
  [[js::name("pauseOnExit")]] bool __pauseOnExit;
  [[js::name("onenter")]] EventHandler __onenter;
  [[js::name("onexit")]] EventHandler __onexit;
  [[js::name("track")]] TextTrack *__track;
 public:
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  std::string text() const { return __text; }
  void setText(const char *v) { __text = v; }
  double startTime() const { return __startTime; }
  void setStartTime(double v) { __startTime = v; }
  double endTime() const { return __endTime; }
  void setEndTime(double v) { __endTime = v; }
  bool pauseOnExit() const { return __pauseOnExit; }
  void setPauseOnExit(bool v) { __pauseOnExit = v; }
  inline TextTrack *track() const;
  void setOnEnter(const EventHandler &f) { __onenter = f; }
  void setOnExit(const EventHandler &f) { __onexit = f; }
};

}  // extern "JS"
}  // namespace dom
