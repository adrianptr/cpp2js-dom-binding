// MutationObserver — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MutationObserver : public js::Reference {
 public:
  MutationObserver(const MutationCallback &callback);
  void observe(Node *target, const js::Object &options);
  void disconnect();
  js::Array<MutationRecord *> takeRecords();
};

}  // extern "JS"
}  // namespace dom
