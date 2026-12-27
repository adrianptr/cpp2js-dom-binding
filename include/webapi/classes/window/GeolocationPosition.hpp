// GeolocationPosition — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class GeolocationPosition : public js::Reference {
  [[js::name("timestamp")]] double __timestamp;
  [[js::name("coords")]] GeolocationCoordinates *__coords;
 public:
  inline GeolocationCoordinates *coords() const;
  double timestamp() const { return __timestamp; }
};

}  // extern "JS"
}  // namespace dom
