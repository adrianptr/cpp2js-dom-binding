// IDBKeyRangeFactory — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// The ranges of keys of IndexedDB: `keyRange()->only(1)`.
class IDBKeyRangeFactory : public js::Reference {
 public:
  IDBKeyRange *only(const js::Value &value);
  IDBKeyRange *lowerBound(const js::Value &lower, bool open = false);
  IDBKeyRange *upperBound(const js::Value &upper, bool open = false);
  IDBKeyRange *bound(const js::Value &lower, const js::Value &upper, bool lowerOpen = false, bool upperOpen = false);
};

}  // extern "JS"
}  // namespace dom
