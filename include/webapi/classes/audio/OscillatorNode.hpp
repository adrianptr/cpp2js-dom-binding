// OscillatorNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class OscillatorNode : public AudioScheduledSourceNode {
  [[js::name("detune")]] AudioParam *__detune;
  [[js::name("frequency")]] AudioParam *__frequency;
  [[js::name("type")]] std::string __type;
 public:
  OscillatorNode(BaseAudioContext *context, const js::Object &options);
  explicit OscillatorNode(BaseAudioContext *context);
  inline AudioParam *detune() const;
  inline AudioParam *frequency() const;
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  void setPeriodicWave(PeriodicWave *periodicWave);
};

}  // extern "JS"
}  // namespace dom
