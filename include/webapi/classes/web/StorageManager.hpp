// StorageManager — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class StorageManager : public js::Reference {
 public:
  js::Promise<StorageEstimate *> estimate();
  js::Promise<bool> persist();
  js::Promise<bool> persisted();
};

}  // extern "JS"
}  // namespace dom
