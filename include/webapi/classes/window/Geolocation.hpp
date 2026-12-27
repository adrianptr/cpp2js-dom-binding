// Geolocation — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Geolocation : public js::Reference {
 public:
  void getCurrentPosition(const PositionCallback &success);
  void getCurrentPosition(const PositionCallback &success, const PositionErrorCallback &error);
  void getCurrentPosition(const PositionCallback &success, const PositionErrorCallback &error, const js::Object &options);
  int watchPosition(const PositionCallback &success);
  int watchPosition(const PositionCallback &success, const PositionErrorCallback &error);
  int watchPosition(const PositionCallback &success, const PositionErrorCallback &error, const js::Object &options);
  void clearWatch(int id);
};

}  // extern "JS"
}  // namespace dom
