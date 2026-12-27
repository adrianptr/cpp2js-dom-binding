// MediaTrackConstraints — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// Each constraint is a value or an object with `exact`, `ideal`, `min`, `max`.
class MediaTrackConstraints : public js::Reference {
  [[js::name("aspectRatio")]] js::Value __aspectRatio;
  [[js::name("autoGainControl")]] js::Value __autoGainControl;
  [[js::name("backgroundBlur")]] js::Value __backgroundBlur;
  [[js::name("channelCount")]] js::Value __channelCount;
  [[js::name("deviceId")]] js::Value __deviceId;
  [[js::name("displaySurface")]] js::Value __displaySurface;
  [[js::name("echoCancellation")]] js::Value __echoCancellation;
  [[js::name("facingMode")]] js::Value __facingMode;
  [[js::name("frameRate")]] js::Value __frameRate;
  [[js::name("groupId")]] js::Value __groupId;
  [[js::name("height")]] js::Value __height;
  [[js::name("noiseSuppression")]] js::Value __noiseSuppression;
  [[js::name("sampleRate")]] js::Value __sampleRate;
  [[js::name("sampleSize")]] js::Value __sampleSize;
  [[js::name("width")]] js::Value __width;
  [[js::name("advanced")]] js::Value __advanced;
 public:
  js::Value aspectRatio() const { return __aspectRatio; }
  void setAspectRatio(const js::Value &v) { __aspectRatio = v; }
  js::Value autoGainControl() const { return __autoGainControl; }
  void setAutoGainControl(const js::Value &v) { __autoGainControl = v; }
  js::Value backgroundBlur() const { return __backgroundBlur; }
  void setBackgroundBlur(const js::Value &v) { __backgroundBlur = v; }
  js::Value channelCount() const { return __channelCount; }
  void setChannelCount(const js::Value &v) { __channelCount = v; }
  js::Value deviceId() const { return __deviceId; }
  void setDeviceId(const js::Value &v) { __deviceId = v; }
  js::Value displaySurface() const { return __displaySurface; }
  void setDisplaySurface(const js::Value &v) { __displaySurface = v; }
  js::Value echoCancellation() const { return __echoCancellation; }
  void setEchoCancellation(const js::Value &v) { __echoCancellation = v; }
  js::Value facingMode() const { return __facingMode; }
  void setFacingMode(const js::Value &v) { __facingMode = v; }
  js::Value frameRate() const { return __frameRate; }
  void setFrameRate(const js::Value &v) { __frameRate = v; }
  js::Value groupId() const { return __groupId; }
  void setGroupId(const js::Value &v) { __groupId = v; }
  js::Value height() const { return __height; }
  void setHeight(const js::Value &v) { __height = v; }
  js::Value noiseSuppression() const { return __noiseSuppression; }
  void setNoiseSuppression(const js::Value &v) { __noiseSuppression = v; }
  js::Value sampleRate() const { return __sampleRate; }
  void setSampleRate(const js::Value &v) { __sampleRate = v; }
  js::Value sampleSize() const { return __sampleSize; }
  void setSampleSize(const js::Value &v) { __sampleSize = v; }
  js::Value width() const { return __width; }
  void setWidth(const js::Value &v) { __width = v; }
  js::Value advanced() const { return __advanced; }
  void setAdvanced(const js::Value &v) { __advanced = v; }
};

}  // extern "JS"
}  // namespace dom
