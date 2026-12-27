// AudioScheduledSourceNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioScheduledSourceNode : public AudioNode {
  [[js::name("onended")]] EventHandler __onended;
 public:
  AudioScheduledSourceNode();
  void setOnEnded(const EventHandler &f) { __onended = f; }
  void start(double when);
  void start();
  void stop(double when);
  void stop();
};

}  // extern "JS"
}  // namespace dom
