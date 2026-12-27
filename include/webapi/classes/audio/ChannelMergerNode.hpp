// ChannelMergerNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ChannelMergerNode : public AudioNode {
 public:
  ChannelMergerNode(BaseAudioContext *context, const js::Object &options);
  explicit ChannelMergerNode(BaseAudioContext *context);
};

}  // extern "JS"
}  // namespace dom
