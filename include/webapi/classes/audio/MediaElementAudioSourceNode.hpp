// MediaElementAudioSourceNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaElementAudioSourceNode : public AudioNode {
  [[js::name("mediaElement")]] HTMLMediaElement *__mediaElement;
 public:
  MediaElementAudioSourceNode(AudioContext *context, const js::Object &options);
  inline HTMLMediaElement *mediaElement() const;
};

}  // extern "JS"
}  // namespace dom
