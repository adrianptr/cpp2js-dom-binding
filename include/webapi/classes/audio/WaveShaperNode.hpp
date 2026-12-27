// WaveShaperNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class WaveShaperNode : public AudioNode {
  [[js::name("curve")]] js::Array<double> __curve;
  [[js::name("oversample")]] std::string __oversample;
 public:
  WaveShaperNode(BaseAudioContext *context, const js::Object &options);
  explicit WaveShaperNode(BaseAudioContext *context);
  js::Array<double> curve() const { return __curve; }
  void setCurve(const js::Array<double> &v) { __curve = v; }
  std::string oversample() const { return __oversample; }
  void setOversample(const char *v) { __oversample = v; }
};

}  // extern "JS"
}  // namespace dom
