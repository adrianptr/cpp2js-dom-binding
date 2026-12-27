// NotificationPermissions — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class NotificationPermissions : public js::Reference {
  [[js::name("permission")]] std::string __permission;
 public:
  std::string permission() const { return __permission; }
  js::Promise<std::string> requestPermission();
};

}  // extern "JS"
}  // namespace dom
