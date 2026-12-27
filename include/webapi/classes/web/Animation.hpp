// Animation — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Animation : public EventTarget {
  [[js::name("currentTime")]] double __currentTime;
  [[js::name("startTime")]] double __startTime;
  [[js::name("playbackRate")]] double __playbackRate;
  [[js::name("playState")]] std::string __playState;
  [[js::name("finished")]] js::Promise<js::Value> __finished;
  [[js::name("ready")]] js::Promise<js::Value> __ready;
  [[js::name("onfinish")]] EventHandler __onfinish;
  [[js::name("oncancel")]] EventHandler __oncancel;
 public:
  double currentTime() const { return __currentTime; }
  void setCurrentTime(double v) { __currentTime = v; }
  double startTime() const { return __startTime; }
  void setStartTime(double v) { __startTime = v; }
  double playbackRate() const { return __playbackRate; }
  void setPlaybackRate(double v) { __playbackRate = v; }
  std::string playState() const { return __playState; }
  js::Promise<js::Value> finished() const { return __finished; }
  js::Promise<js::Value> ready() const { return __ready; }
  void play();
  void pause();
  void cancel();
  void finish();
  void reverse();
  void setOnFinish(const EventHandler &f) { __onfinish = f; }
  void setOnCancel(const EventHandler &f) { __oncancel = f; }
};

}  // extern "JS"
}  // namespace dom
