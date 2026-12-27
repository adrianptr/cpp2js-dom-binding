// BiquadFilterNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class BiquadFilterNode : public AudioNode {
  [[js::name("Q")]] AudioParam *__Q;
  [[js::name("detune")]] AudioParam *__detune;
  [[js::name("frequency")]] AudioParam *__frequency;
  [[js::name("gain")]] AudioParam *__gain;
  [[js::name("type")]] std::string __type;
 public:
  BiquadFilterNode(BaseAudioContext *context, const js::Object &options);
  explicit BiquadFilterNode(BaseAudioContext *context);
  inline AudioParam *Q() const;
  inline AudioParam *detune() const;
  inline AudioParam *frequency() const;
  inline AudioParam *gain() const;
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  void getFrequencyResponse(const js::Value &frequencyHz, const js::Value &magResponse, const js::Value &phaseResponse);
};

}  // extern "JS"
}  // namespace dom
