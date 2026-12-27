// ConstantSourceNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ConstantSourceNode : public AudioScheduledSourceNode {
  [[js::name("offset")]] AudioParam *__offset;
 public:
  ConstantSourceNode(BaseAudioContext *context, const js::Object &options);
  explicit ConstantSourceNode(BaseAudioContext *context);
  inline AudioParam *offset() const;
};

}  // extern "JS"
}  // namespace dom
