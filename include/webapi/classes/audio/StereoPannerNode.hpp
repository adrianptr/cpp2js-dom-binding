// StereoPannerNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class StereoPannerNode : public AudioNode {
  [[js::name("pan")]] AudioParam *__pan;
 public:
  StereoPannerNode(BaseAudioContext *context, const js::Object &options);
  explicit StereoPannerNode(BaseAudioContext *context);
  inline AudioParam *pan() const;
};

}  // extern "JS"
}  // namespace dom
