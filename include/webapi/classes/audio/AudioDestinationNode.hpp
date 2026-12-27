// AudioDestinationNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioDestinationNode : public AudioNode {
  [[js::name("maxChannelCount")]] double __maxChannelCount;
 public:
  AudioDestinationNode();
  double maxChannelCount() const { return __maxChannelCount; }
};

}  // extern "JS"
}  // namespace dom
