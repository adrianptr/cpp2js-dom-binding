// BaseAudioContext — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class BaseAudioContext : public EventTarget {
  [[js::name("audioWorklet")]] AudioWorklet *__audioWorklet;
  [[js::name("currentTime")]] double __currentTime;
  [[js::name("destination")]] AudioDestinationNode *__destination;
  [[js::name("listener")]] AudioListener *__listener;
  [[js::name("onstatechange")]] EventHandler __onstatechange;
  [[js::name("sampleRate")]] double __sampleRate;
  [[js::name("state")]] std::string __state;
 public:
  BaseAudioContext();
  inline AudioWorklet *audioWorklet() const;
  double currentTime() const { return __currentTime; }
  inline AudioDestinationNode *destination() const;
  inline AudioListener *listener() const;
  void setOnStateChange(const EventHandler &f) { __onstatechange = f; }
  double sampleRate() const { return __sampleRate; }
  std::string state() const { return __state; }
  AnalyserNode *createAnalyser();
  BiquadFilterNode *createBiquadFilter();
  AudioBuffer *createBuffer(double numberOfChannels, double length, double sampleRate);
  AudioBufferSourceNode *createBufferSource();
  ChannelMergerNode *createChannelMerger(double numberOfInputs);
  ChannelMergerNode *createChannelMerger();
  ChannelSplitterNode *createChannelSplitter(double numberOfOutputs);
  ChannelSplitterNode *createChannelSplitter();
  ConstantSourceNode *createConstantSource();
  ConvolverNode *createConvolver();
  DelayNode *createDelay(double maxDelayTime);
  DelayNode *createDelay();
  DynamicsCompressorNode *createDynamicsCompressor();
  GainNode *createGain();
  IIRFilterNode *createIIRFilter(const js::Array<double> &feedforward, const js::Array<double> &feedback);
  OscillatorNode *createOscillator();
  PannerNode *createPanner();
  PeriodicWave *createPeriodicWave(const js::Value &real, const js::Value &imag, const js::Object &constraints);
  PeriodicWave *createPeriodicWave(const js::Value &real, const js::Value &imag);
  PeriodicWave *createPeriodicWave(const js::Array<double> &real, const js::Array<double> &imag, const js::Object &constraints);
  PeriodicWave *createPeriodicWave(const js::Array<double> &real, const js::Array<double> &imag);
  js::Value createScriptProcessor(double bufferSize, double numberOfInputChannels, double numberOfOutputChannels);
  js::Value createScriptProcessor(double bufferSize, double numberOfInputChannels);
  js::Value createScriptProcessor(double bufferSize);
  js::Value createScriptProcessor();
  StereoPannerNode *createStereoPanner();
  WaveShaperNode *createWaveShaper();
  js::Promise<AudioBuffer *> decodeAudioData(const js::Value &audioData, const js::Value &successCallback, const js::Value &errorCallback);
  js::Promise<AudioBuffer *> decodeAudioData(const js::Value &audioData, const js::Value &successCallback);
  js::Promise<AudioBuffer *> decodeAudioData(const js::Value &audioData);
};

}  // extern "JS"
}  // namespace dom
