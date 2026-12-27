// Permissions — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Permissions : public js::Reference {
 public:
  js::Promise<PermissionStatus *> query(const js::Object &descriptor);
};

}  // extern "JS"
}  // namespace dom
