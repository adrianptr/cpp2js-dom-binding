// AudioListener — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AudioListener : public js::Reference {
  [[js::name("forwardX")]] AudioParam *__forwardX;
  [[js::name("forwardY")]] AudioParam *__forwardY;
  [[js::name("forwardZ")]] AudioParam *__forwardZ;
  [[js::name("positionX")]] AudioParam *__positionX;
  [[js::name("positionY")]] AudioParam *__positionY;
  [[js::name("positionZ")]] AudioParam *__positionZ;
  [[js::name("upX")]] AudioParam *__upX;
  [[js::name("upY")]] AudioParam *__upY;
  [[js::name("upZ")]] AudioParam *__upZ;
 public:
  AudioListener();
  inline AudioParam *forwardX() const;
  inline AudioParam *forwardY() const;
  inline AudioParam *forwardZ() const;
  inline AudioParam *positionX() const;
  inline AudioParam *positionY() const;
  inline AudioParam *positionZ() const;
  inline AudioParam *upX() const;
  inline AudioParam *upY() const;
  inline AudioParam *upZ() const;
  void setOrientation(double x, double y, double z, double xUp, double yUp, double zUp);
  void setPosition(double x, double y, double z);
};

}  // extern "JS"
}  // namespace dom
