// PeriodicWave — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PeriodicWave : public js::Reference {
 public:
  PeriodicWave(BaseAudioContext *context, const js::Object &options);
  explicit PeriodicWave(BaseAudioContext *context);
};

}  // extern "JS"
}  // namespace dom
