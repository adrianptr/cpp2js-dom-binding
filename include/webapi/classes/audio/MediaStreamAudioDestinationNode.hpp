// MediaStreamAudioDestinationNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaStreamAudioDestinationNode : public AudioNode {
  [[js::name("stream")]] MediaStream *__stream;
 public:
  MediaStreamAudioDestinationNode(AudioContext *context, const js::Object &options);
  explicit MediaStreamAudioDestinationNode(AudioContext *context);
  inline MediaStream *stream() const;
};

}  // extern "JS"
}  // namespace dom
