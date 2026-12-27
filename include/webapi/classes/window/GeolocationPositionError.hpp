// GeolocationPositionError — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class GeolocationPositionError : public js::Reference {
  [[js::name("code")]] double __code;
  [[js::name("message")]] std::string __message;
 public:
  int code() const { return (int)__code; }
  std::string message() const { return __message; }
};

}  // extern "JS"
}  // namespace dom
