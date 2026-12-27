// AudioNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioNode : public EventTarget {
  [[js::name("channelCount")]] double __channelCount;
  [[js::name("channelCountMode")]] std::string __channelCountMode;
  [[js::name("channelInterpretation")]] std::string __channelInterpretation;
  [[js::name("context")]] BaseAudioContext *__context;
  [[js::name("numberOfInputs")]] double __numberOfInputs;
  [[js::name("numberOfOutputs")]] double __numberOfOutputs;
 public:
  AudioNode();
  double channelCount() const { return __channelCount; }
  void setChannelCount(double v) { __channelCount = v; }
  std::string channelCountMode() const { return __channelCountMode; }
  void setChannelCountMode(const char *v) { __channelCountMode = v; }
  std::string channelInterpretation() const { return __channelInterpretation; }
  void setChannelInterpretation(const char *v) { __channelInterpretation = v; }
  inline BaseAudioContext *context() const;
  double numberOfInputs() const { return __numberOfInputs; }
  double numberOfOutputs() const { return __numberOfOutputs; }
  AudioNode *connect(AudioNode *destinationNode, double output, double input);
  AudioNode *connect(AudioNode *destinationNode, double output);
  AudioNode *connect(AudioNode *destinationNode);
  void connect(AudioParam *destinationParam, double output);
  void connect(AudioParam *destinationParam);
  void disconnect();
  void disconnect(double output);
  void disconnect(AudioNode *destinationNode);
  void disconnect(AudioNode *destinationNode, double output);
  void disconnect(AudioNode *destinationNode, double output, double input);
  void disconnect(AudioParam *destinationParam);
  void disconnect(AudioParam *destinationParam, double output);
};

}  // extern "JS"
}  // namespace dom
