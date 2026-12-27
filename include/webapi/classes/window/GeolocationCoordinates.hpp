// GeolocationCoordinates — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class GeolocationCoordinates : public js::Reference {
  [[js::name("latitude")]] double __latitude;
  [[js::name("longitude")]] double __longitude;
  [[js::name("accuracy")]] double __accuracy;
  [[js::name("altitude")]] js::Value __altitude;
  [[js::name("altitudeAccuracy")]] js::Value __altitudeAccuracy;
  [[js::name("heading")]] js::Value __heading;
  [[js::name("speed")]] js::Value __speed;
 public:
  double latitude() const { return __latitude; }
  double longitude() const { return __longitude; }
  double accuracy() const { return __accuracy; }
  js::Value altitude() const { return __altitude; }
  js::Value altitudeAccuracy() const { return __altitudeAccuracy; }
  js::Value heading() const { return __heading; }
  js::Value speed() const { return __speed; }
};

}  // extern "JS"
}  // namespace dom
