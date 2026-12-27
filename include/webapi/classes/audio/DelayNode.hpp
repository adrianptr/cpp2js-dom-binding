// DelayNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DelayNode : public AudioNode {
  [[js::name("delayTime")]] AudioParam *__delayTime;
 public:
  DelayNode(BaseAudioContext *context, const js::Object &options);
  explicit DelayNode(BaseAudioContext *context);
  inline AudioParam *delayTime() const;
};

}  // extern "JS"
}  // namespace dom
