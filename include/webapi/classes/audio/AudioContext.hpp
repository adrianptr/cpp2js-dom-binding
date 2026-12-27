// AudioContext — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioContext : public BaseAudioContext {
  [[js::name("baseLatency")]] double __baseLatency;
  [[js::name("outputLatency")]] double __outputLatency;
 public:
  explicit AudioContext(const js::Object &contextOptions);
  AudioContext();
  double baseLatency() const { return __baseLatency; }
  double outputLatency() const { return __outputLatency; }
  js::Promise<js::Value> close();
  MediaElementAudioSourceNode *createMediaElementSource(HTMLMediaElement *mediaElement);
  MediaStreamAudioDestinationNode *createMediaStreamDestination();
  MediaStreamAudioSourceNode *createMediaStreamSource(MediaStream *mediaStream);
  AudioTimestamp *getOutputTimestamp();
  js::Promise<js::Value> resume();
  js::Promise<js::Value> suspend();
};

}  // extern "JS"
}  // namespace dom
