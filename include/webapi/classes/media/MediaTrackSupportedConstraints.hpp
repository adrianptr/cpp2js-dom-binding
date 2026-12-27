// MediaTrackSupportedConstraints — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// The constraints the browser knows.
class MediaTrackSupportedConstraints : public js::Reference {
  [[js::name("aspectRatio")]] bool __aspectRatio;
  [[js::name("autoGainControl")]] bool __autoGainControl;
  [[js::name("backgroundBlur")]] bool __backgroundBlur;
  [[js::name("channelCount")]] bool __channelCount;
  [[js::name("deviceId")]] bool __deviceId;
  [[js::name("displaySurface")]] bool __displaySurface;
  [[js::name("echoCancellation")]] bool __echoCancellation;
  [[js::name("facingMode")]] bool __facingMode;
  [[js::name("frameRate")]] bool __frameRate;
  [[js::name("groupId")]] bool __groupId;
  [[js::name("height")]] bool __height;
  [[js::name("noiseSuppression")]] bool __noiseSuppression;
  [[js::name("sampleRate")]] bool __sampleRate;
  [[js::name("sampleSize")]] bool __sampleSize;
  [[js::name("width")]] bool __width;
 public:
  bool aspectRatio() const { return __aspectRatio; }
  void setAspectRatio(bool v) { __aspectRatio = v; }
  bool autoGainControl() const { return __autoGainControl; }
  void setAutoGainControl(bool v) { __autoGainControl = v; }
  bool backgroundBlur() const { return __backgroundBlur; }
  void setBackgroundBlur(bool v) { __backgroundBlur = v; }
  bool channelCount() const { return __channelCount; }
  void setChannelCount(bool v) { __channelCount = v; }
  bool deviceId() const { return __deviceId; }
  void setDeviceId(bool v) { __deviceId = v; }
  bool displaySurface() const { return __displaySurface; }
  void setDisplaySurface(bool v) { __displaySurface = v; }
  bool echoCancellation() const { return __echoCancellation; }
  void setEchoCancellation(bool v) { __echoCancellation = v; }
  bool facingMode() const { return __facingMode; }
  void setFacingMode(bool v) { __facingMode = v; }
  bool frameRate() const { return __frameRate; }
  void setFrameRate(bool v) { __frameRate = v; }
  bool groupId() const { return __groupId; }
  void setGroupId(bool v) { __groupId = v; }
  bool height() const { return __height; }
  void setHeight(bool v) { __height = v; }
  bool noiseSuppression() const { return __noiseSuppression; }
  void setNoiseSuppression(bool v) { __noiseSuppression = v; }
  bool sampleRate() const { return __sampleRate; }
  void setSampleRate(bool v) { __sampleRate = v; }
  bool sampleSize() const { return __sampleSize; }
  void setSampleSize(bool v) { __sampleSize = v; }
  bool width() const { return __width; }
  void setWidth(bool v) { __width = v; }
};

}  // extern "JS"
}  // namespace dom
