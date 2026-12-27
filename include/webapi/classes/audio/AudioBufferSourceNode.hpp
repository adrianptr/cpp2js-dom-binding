// AudioBufferSourceNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioBufferSourceNode : public AudioScheduledSourceNode {
  [[js::name("buffer")]] AudioBuffer *__buffer;
  [[js::name("detune")]] AudioParam *__detune;
  [[js::name("loop")]] bool __loop;
  [[js::name("loopEnd")]] double __loopEnd;
  [[js::name("loopStart")]] double __loopStart;
  [[js::name("playbackRate")]] AudioParam *__playbackRate;
 public:
  AudioBufferSourceNode(BaseAudioContext *context, const js::Object &options);
  explicit AudioBufferSourceNode(BaseAudioContext *context);
  inline AudioBuffer *buffer() const;
  void setBuffer(AudioBuffer *v) { __buffer = v; }
  inline AudioParam *detune() const;
  bool loop() const { return __loop; }
  void setLoop(bool v) { __loop = v; }
  double loopEnd() const { return __loopEnd; }
  void setLoopEnd(double v) { __loopEnd = v; }
  double loopStart() const { return __loopStart; }
  void setLoopStart(double v) { __loopStart = v; }
  inline AudioParam *playbackRate() const;
  void start(double when, double offset, double duration);
  void start(double when, double offset);
  void start(double when);
  void start();
};

}  // extern "JS"
}  // namespace dom
