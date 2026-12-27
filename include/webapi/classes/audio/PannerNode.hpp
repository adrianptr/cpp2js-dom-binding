// PannerNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class PannerNode : public AudioNode {
  [[js::name("coneInnerAngle")]] double __coneInnerAngle;
  [[js::name("coneOuterAngle")]] double __coneOuterAngle;
  [[js::name("coneOuterGain")]] double __coneOuterGain;
  [[js::name("distanceModel")]] std::string __distanceModel;
  [[js::name("maxDistance")]] double __maxDistance;
  [[js::name("orientationX")]] AudioParam *__orientationX;
  [[js::name("orientationY")]] AudioParam *__orientationY;
  [[js::name("orientationZ")]] AudioParam *__orientationZ;
  [[js::name("panningModel")]] std::string __panningModel;
  [[js::name("positionX")]] AudioParam *__positionX;
  [[js::name("positionY")]] AudioParam *__positionY;
  [[js::name("positionZ")]] AudioParam *__positionZ;
  [[js::name("refDistance")]] double __refDistance;
  [[js::name("rolloffFactor")]] double __rolloffFactor;
 public:
  PannerNode(BaseAudioContext *context, const js::Object &options);
  explicit PannerNode(BaseAudioContext *context);
  double coneInnerAngle() const { return __coneInnerAngle; }
  void setConeInnerAngle(double v) { __coneInnerAngle = v; }
  double coneOuterAngle() const { return __coneOuterAngle; }
  void setConeOuterAngle(double v) { __coneOuterAngle = v; }
  double coneOuterGain() const { return __coneOuterGain; }
  void setConeOuterGain(double v) { __coneOuterGain = v; }
  std::string distanceModel() const { return __distanceModel; }
  void setDistanceModel(const char *v) { __distanceModel = v; }
  double maxDistance() const { return __maxDistance; }
  void setMaxDistance(double v) { __maxDistance = v; }
  inline AudioParam *orientationX() const;
  inline AudioParam *orientationY() const;
  inline AudioParam *orientationZ() const;
  std::string panningModel() const { return __panningModel; }
  void setPanningModel(const char *v) { __panningModel = v; }
  inline AudioParam *positionX() const;
  inline AudioParam *positionY() const;
  inline AudioParam *positionZ() const;
  double refDistance() const { return __refDistance; }
  void setRefDistance(double v) { __refDistance = v; }
  double rolloffFactor() const { return __rolloffFactor; }
  void setRolloffFactor(double v) { __rolloffFactor = v; }
  void setOrientation(double x, double y, double z);
  void setPosition(double x, double y, double z);
};

}  // extern "JS"
}  // namespace dom
