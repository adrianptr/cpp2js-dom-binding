// AbortSignal — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AbortSignal : public EventTarget {
  [[js::name("aborted")]] bool __aborted;
  [[js::name("reason")]] js::Value __reason;
  [[js::name("onabort")]] EventHandler __onabort;
 public:
  bool aborted() const { return __aborted; }
  js::Value reason() const { return __reason; }
  void throwIfAborted() const;
  void setOnAbort(const EventHandler &f) { __onabort = f; }
};

}  // extern "JS"
}  // namespace dom
