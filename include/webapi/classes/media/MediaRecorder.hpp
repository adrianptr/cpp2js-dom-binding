// MediaRecorder — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaRecorder : public EventTarget {
  [[js::name("audioBitsPerSecond")]] double __audioBitsPerSecond;
  [[js::name("mimeType")]] std::string __mimeType;
  [[js::name("ondataavailable")]] EventHandler __ondataavailable;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onpause")]] EventHandler __onpause;
  [[js::name("onresume")]] EventHandler __onresume;
  [[js::name("onstart")]] EventHandler __onstart;
  [[js::name("onstop")]] EventHandler __onstop;
  [[js::name("state")]] std::string __state;
  [[js::name("stream")]] MediaStream *__stream;
  [[js::name("videoBitsPerSecond")]] double __videoBitsPerSecond;
 public:
  MediaRecorder(MediaStream *stream, const js::Object &options);
  explicit MediaRecorder(MediaStream *stream);
  double audioBitsPerSecond() const { return __audioBitsPerSecond; }
  std::string mimeType() const { return __mimeType; }
  void setOnDataAvailable(const EventHandler &f) { __ondataavailable = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnPause(const EventHandler &f) { __onpause = f; }
  void setOnResume(const EventHandler &f) { __onresume = f; }
  void setOnStart(const EventHandler &f) { __onstart = f; }
  void setOnStop(const EventHandler &f) { __onstop = f; }
  std::string state() const { return __state; }
  inline MediaStream *stream() const;
  double videoBitsPerSecond() const { return __videoBitsPerSecond; }
  void pause();
  void requestData();
  void resume();
  void start(double timeslice);
  void start();
  void stop();
};

}  // extern "JS"
}  // namespace dom
