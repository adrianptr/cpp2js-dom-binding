// MediaStreamAudioSourceNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaStreamAudioSourceNode : public AudioNode {
  [[js::name("mediaStream")]] MediaStream *__mediaStream;
 public:
  MediaStreamAudioSourceNode(AudioContext *context, const js::Object &options);
  inline MediaStream *mediaStream() const;
};

}  // extern "JS"
}  // namespace dom
