// MediaTrackCapabilities — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// The values a track can have.
class MediaTrackCapabilities : public js::Reference {
  [[js::name("aspectRatio")]] DoubleRange *__aspectRatio;
  [[js::name("autoGainControl")]] js::Array<bool> __autoGainControl;
  [[js::name("backgroundBlur")]] js::Array<bool> __backgroundBlur;
  [[js::name("channelCount")]] ULongRange *__channelCount;
  [[js::name("deviceId")]] js::Value __deviceId;
  [[js::name("displaySurface")]] js::Value __displaySurface;
  [[js::name("echoCancellation")]] js::Value __echoCancellation;
  [[js::name("facingMode")]] js::Array<std::string> __facingMode;
  [[js::name("frameRate")]] DoubleRange *__frameRate;
  [[js::name("groupId")]] js::Value __groupId;
  [[js::name("height")]] ULongRange *__height;
  [[js::name("noiseSuppression")]] js::Array<bool> __noiseSuppression;
  [[js::name("sampleRate")]] ULongRange *__sampleRate;
  [[js::name("sampleSize")]] ULongRange *__sampleSize;
  [[js::name("width")]] ULongRange *__width;
 public:
  DoubleRange *aspectRatio() const { return __aspectRatio; }
  void setAspectRatio(DoubleRange *v) { __aspectRatio = v; }
  js::Array<bool> autoGainControl() const { return __autoGainControl; }
  void setAutoGainControl(const js::Array<bool> &v) { __autoGainControl = v; }
  js::Array<bool> backgroundBlur() const { return __backgroundBlur; }
  void setBackgroundBlur(const js::Array<bool> &v) { __backgroundBlur = v; }
  ULongRange *channelCount() const { return __channelCount; }
  void setChannelCount(ULongRange *v) { __channelCount = v; }
  std::string deviceId() const { return __deviceId.isNull() || __deviceId.isUndefined() ? std::string() : __deviceId.toString(); }
  void setDeviceId(const std::string &v) { __deviceId = v; }
  std::string displaySurface() const { return __displaySurface.isNull() || __displaySurface.isUndefined() ? std::string() : __displaySurface.toString(); }
  void setDisplaySurface(const std::string &v) { __displaySurface = v; }
  js::Value echoCancellation() const { return __echoCancellation; }
  void setEchoCancellation(const js::Value &v) { __echoCancellation = v; }
  js::Array<std::string> facingMode() const { return __facingMode; }
  void setFacingMode(const js::Array<std::string> &v) { __facingMode = v; }
  DoubleRange *frameRate() const { return __frameRate; }
  void setFrameRate(DoubleRange *v) { __frameRate = v; }
  std::string groupId() const { return __groupId.isNull() || __groupId.isUndefined() ? std::string() : __groupId.toString(); }
  void setGroupId(const std::string &v) { __groupId = v; }
  ULongRange *height() const { return __height; }
  void setHeight(ULongRange *v) { __height = v; }
  js::Array<bool> noiseSuppression() const { return __noiseSuppression; }
  void setNoiseSuppression(const js::Array<bool> &v) { __noiseSuppression = v; }
  ULongRange *sampleRate() const { return __sampleRate; }
  void setSampleRate(ULongRange *v) { __sampleRate = v; }
  ULongRange *sampleSize() const { return __sampleSize; }
  void setSampleSize(ULongRange *v) { __sampleSize = v; }
  ULongRange *width() const { return __width; }
  void setWidth(ULongRange *v) { __width = v; }
};

}  // extern "JS"
}  // namespace dom
