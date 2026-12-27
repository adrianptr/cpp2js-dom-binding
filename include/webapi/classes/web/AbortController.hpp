// AbortController — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class AbortController : public js::Reference {
  [[js::name("signal")]] AbortSignal *__signal;
 public:
  AbortController();
  inline AbortSignal *signal() const;
  void abort();
  void abort(const js::Value &reason);
};

}  // extern "JS"
}  // namespace dom
