// WakeLock — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class WakeLock : public js::Reference {
 public:
  js::Promise<WakeLockSentinel *> request();
  js::Promise<WakeLockSentinel *> request(const char *type);
};

}  // extern "JS"
}  // namespace dom
