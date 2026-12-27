// IDBFactory — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBFactory : public js::Reference {
 public:
  IDBOpenDBRequest *open(const char *name);
  IDBOpenDBRequest *open(const char *name, double version);
  IDBOpenDBRequest *deleteDatabase(const char *name);
  int cmp(const js::Value &first, const js::Value &second) const;
};

}  // extern "JS"
}  // namespace dom
