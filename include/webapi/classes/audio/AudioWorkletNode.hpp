// AudioWorkletNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioWorkletNode : public AudioNode {
  [[js::name("onprocessorerror")]] EventHandler __onprocessorerror;
  [[js::name("parameters")]] js::Value __parameters;
  [[js::name("port")]] js::Value __port;
 public:
  AudioWorkletNode(BaseAudioContext *context, const char *name, const js::Object &options);
  AudioWorkletNode(BaseAudioContext *context, const char *name);
  void setOnProcessorError(const EventHandler &f) { __onprocessorerror = f; }
  js::Value parameters() const { return __parameters; }
  js::Value port() const { return __port; }
};

}  // extern "JS"
}  // namespace dom
