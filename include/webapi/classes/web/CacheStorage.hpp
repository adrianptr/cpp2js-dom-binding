// CacheStorage — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CacheStorage : public js::Reference {
 public:
  js::Promise<Cache *> open(const char *name);
  js::Promise<Response *> match(const char *url);
  js::Promise<bool> has(const char *name);
  [[js::name("delete")]] js::Promise<bool> remove(const char *name);
  js::Promise<js::Value> keys();
};

}  // extern "JS"
}  // namespace dom
