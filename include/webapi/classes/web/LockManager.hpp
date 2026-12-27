// LockManager — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class LockManager : public js::Reference {
 public:
  js::Promise<js::Value> request(const char *name, const LockCallback &callback);
  js::Promise<LockManagerSnapshot *> query();
};

}  // extern "JS"
}  // namespace dom
