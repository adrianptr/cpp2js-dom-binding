// IIRFilterNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IIRFilterNode : public AudioNode {
 public:
  IIRFilterNode(BaseAudioContext *context, const js::Object &options);
  void getFrequencyResponse(const js::Value &frequencyHz, const js::Value &magResponse, const js::Value &phaseResponse);
};

}  // extern "JS"
}  // namespace dom
