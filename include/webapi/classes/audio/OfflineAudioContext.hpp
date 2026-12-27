// OfflineAudioContext — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class OfflineAudioContext : public BaseAudioContext {
  [[js::name("length")]] double __length;
  [[js::name("oncomplete")]] EventHandler __oncomplete;
 public:
  explicit OfflineAudioContext(const js::Object &contextOptions);
  OfflineAudioContext(double numberOfChannels, double length, double sampleRate);
  double length() const { return __length; }
  void setOnComplete(const EventHandler &f) { __oncomplete = f; }
  js::Promise<js::Value> resume();
  js::Promise<AudioBuffer *> startRendering();
  js::Promise<js::Value> suspend(double suspendTime);
};

}  // extern "JS"
}  // namespace dom
