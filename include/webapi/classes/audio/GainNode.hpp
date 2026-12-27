// GainNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class GainNode : public AudioNode {
  [[js::name("gain")]] AudioParam *__gain;
 public:
  GainNode(BaseAudioContext *context, const js::Object &options);
  explicit GainNode(BaseAudioContext *context);
  inline AudioParam *gain() const;
};

}  // extern "JS"
}  // namespace dom
