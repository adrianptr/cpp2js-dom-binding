// LockManagerSnapshot — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class LockManagerSnapshot : public js::Reference {
  [[js::name("held")]] js::Array<LockInfo *> __held;
  [[js::name("pending")]] js::Array<LockInfo *> __pending;
 public:
  js::Array<LockInfo *> held() const { return __held; }
  void setHeld(const js::Array<LockInfo *> &v) { __held = v; }
  js::Array<LockInfo *> pending() const { return __pending; }
  void setPending(const js::Array<LockInfo *> &v) { __pending = v; }
};

}  // extern "JS"
}  // namespace dom
