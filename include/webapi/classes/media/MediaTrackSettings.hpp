// MediaTrackSettings — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// The values a track has now.
class MediaTrackSettings : public js::Reference {
  [[js::name("aspectRatio")]] double __aspectRatio;
  [[js::name("autoGainControl")]] bool __autoGainControl;
  [[js::name("backgroundBlur")]] bool __backgroundBlur;
  [[js::name("channelCount")]] double __channelCount;
  [[js::name("deviceId")]] js::Value __deviceId;
  [[js::name("displaySurface")]] js::Value __displaySurface;
  [[js::name("echoCancellation")]] js::Value __echoCancellation;
  [[js::name("facingMode")]] js::Value __facingMode;
  [[js::name("frameRate")]] double __frameRate;
  [[js::name("groupId")]] js::Value __groupId;
  [[js::name("height")]] double __height;
  [[js::name("noiseSuppression")]] bool __noiseSuppression;
  [[js::name("sampleRate")]] double __sampleRate;
  [[js::name("sampleSize")]] double __sampleSize;
  [[js::name("torch")]] bool __torch;
  [[js::name("whiteBalanceMode")]] js::Value __whiteBalanceMode;
  [[js::name("width")]] double __width;
  [[js::name("zoom")]] double __zoom;
 public:
  double aspectRatio() const { return __aspectRatio; }
  void setAspectRatio(double v) { __aspectRatio = v; }
  bool autoGainControl() const { return __autoGainControl; }
  void setAutoGainControl(bool v) { __autoGainControl = v; }
  bool backgroundBlur() const { return __backgroundBlur; }
  void setBackgroundBlur(bool v) { __backgroundBlur = v; }
  double channelCount() const { return __channelCount; }
  void setChannelCount(double v) { __channelCount = v; }
  std::string deviceId() const { return __deviceId.isNull() || __deviceId.isUndefined() ? std::string() : __deviceId.toString(); }
  void setDeviceId(const std::string &v) { __deviceId = v; }
  std::string displaySurface() const { return __displaySurface.isNull() || __displaySurface.isUndefined() ? std::string() : __displaySurface.toString(); }
  void setDisplaySurface(const std::string &v) { __displaySurface = v; }
  js::Value echoCancellation() const { return __echoCancellation; }
  void setEchoCancellation(const js::Value &v) { __echoCancellation = v; }
  std::string facingMode() const { return __facingMode.isNull() || __facingMode.isUndefined() ? std::string() : __facingMode.toString(); }
  void setFacingMode(const std::string &v) { __facingMode = v; }
  double frameRate() const { return __frameRate; }
  void setFrameRate(double v) { __frameRate = v; }
  std::string groupId() const { return __groupId.isNull() || __groupId.isUndefined() ? std::string() : __groupId.toString(); }
  void setGroupId(const std::string &v) { __groupId = v; }
  double height() const { return __height; }
  void setHeight(double v) { __height = v; }
  bool noiseSuppression() const { return __noiseSuppression; }
  void setNoiseSuppression(bool v) { __noiseSuppression = v; }
  double sampleRate() const { return __sampleRate; }
  void setSampleRate(double v) { __sampleRate = v; }
  double sampleSize() const { return __sampleSize; }
  void setSampleSize(double v) { __sampleSize = v; }
  bool torch() const { return __torch; }
  void setTorch(bool v) { __torch = v; }
  std::string whiteBalanceMode() const { return __whiteBalanceMode.isNull() || __whiteBalanceMode.isUndefined() ? std::string() : __whiteBalanceMode.toString(); }
  void setWhiteBalanceMode(const std::string &v) { __whiteBalanceMode = v; }
  double width() const { return __width; }
  void setWidth(double v) { __width = v; }
  double zoom() const { return __zoom; }
  void setZoom(double v) { __zoom = v; }
};

}  // extern "JS"
}  // namespace dom
