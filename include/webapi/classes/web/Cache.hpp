// Cache — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Cache : public js::Reference {
 public:
  js::Promise<Response *> match(const char *url);
  js::Promise<Response *> match(Request *request);
  js::Promise<js::Value> add(const char *url);
  js::Promise<js::Value> add(Request *request);
  js::Promise<js::Value> addAll(const js::Array<std::string> &urls);
  js::Promise<js::Value> put(const char *url, Response *response);
  js::Promise<js::Value> put(Request *request, Response *response);
  [[js::name("delete")]] js::Promise<bool> remove(const char *url);
  [[js::name("delete")]] js::Promise<bool> remove(Request *request);
  js::Promise<js::Value> keys();
};

}  // extern "JS"
}  // namespace dom
