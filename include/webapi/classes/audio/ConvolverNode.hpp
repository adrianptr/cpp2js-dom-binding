// ConvolverNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ConvolverNode : public AudioNode {
  [[js::name("buffer")]] AudioBuffer *__buffer;
  [[js::name("normalize")]] bool __normalize;
 public:
  ConvolverNode(BaseAudioContext *context, const js::Object &options);
  explicit ConvolverNode(BaseAudioContext *context);
  inline AudioBuffer *buffer() const;
  void setBuffer(AudioBuffer *v) { __buffer = v; }
  bool normalize() const { return __normalize; }
  void setNormalize(bool v) { __normalize = v; }
};

}  // extern "JS"
}  // namespace dom
