// AudioBuffer — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioBuffer : public js::Reference {
  [[js::name("duration")]] double __duration;
  [[js::name("length")]] double __length;
  [[js::name("numberOfChannels")]] double __numberOfChannels;
  [[js::name("sampleRate")]] double __sampleRate;
 public:
  explicit AudioBuffer(const js::Object &options);
  double duration() const { return __duration; }
  double length() const { return __length; }
  double numberOfChannels() const { return __numberOfChannels; }
  double sampleRate() const { return __sampleRate; }
  void copyFromChannel(const js::Value &destination, double channelNumber, double bufferOffset);
  void copyFromChannel(const js::Value &destination, double channelNumber);
  void copyToChannel(const js::Value &source, double channelNumber, double bufferOffset);
  void copyToChannel(const js::Value &source, double channelNumber);
  js::Array<double> getChannelData(double channel);
};

}  // extern "JS"
}  // namespace dom
