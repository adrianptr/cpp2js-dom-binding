// ChannelSplitterNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ChannelSplitterNode : public AudioNode {
 public:
  ChannelSplitterNode(BaseAudioContext *context, const js::Object &options);
  explicit ChannelSplitterNode(BaseAudioContext *context);
};

}  // extern "JS"
}  // namespace dom
