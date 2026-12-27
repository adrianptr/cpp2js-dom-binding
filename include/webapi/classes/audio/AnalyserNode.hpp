// AnalyserNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AnalyserNode : public AudioNode {
  [[js::name("fftSize")]] double __fftSize;
  [[js::name("frequencyBinCount")]] double __frequencyBinCount;
  [[js::name("maxDecibels")]] double __maxDecibels;
  [[js::name("minDecibels")]] double __minDecibels;
  [[js::name("smoothingTimeConstant")]] double __smoothingTimeConstant;
 public:
  AnalyserNode(BaseAudioContext *context, const js::Object &options);
  explicit AnalyserNode(BaseAudioContext *context);
  double fftSize() const { return __fftSize; }
  void setFftSize(double v) { __fftSize = v; }
  double frequencyBinCount() const { return __frequencyBinCount; }
  double maxDecibels() const { return __maxDecibels; }
  void setMaxDecibels(double v) { __maxDecibels = v; }
  double minDecibels() const { return __minDecibels; }
  void setMinDecibels(double v) { __minDecibels = v; }
  double smoothingTimeConstant() const { return __smoothingTimeConstant; }
  void setSmoothingTimeConstant(double v) { __smoothingTimeConstant = v; }
  void getByteFrequencyData(const js::Value &array);
  void getByteTimeDomainData(const js::Value &array);
  void getFloatFrequencyData(const js::Value &array);
  void getFloatTimeDomainData(const js::Value &array);
};

}  // extern "JS"
}  // namespace dom
