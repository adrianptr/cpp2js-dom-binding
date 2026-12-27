// AudioWorklet — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioWorklet : public Worklet {
 public:
  AudioWorklet();
};

}  // extern "JS"
}  // namespace dom
