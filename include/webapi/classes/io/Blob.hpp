// Blob — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Blob : public js::Reference {
  [[js::name("size")]] double __size;
  [[js::name("type")]] std::string __type;
 public:
  double size() const { return __size; }
  std::string type() const { return __type; }
  Blob *slice() const;
  Blob *slice(double start) const;
  Blob *slice(double start, double end) const;
  Blob *slice(double start, double end, const char *contentType) const;
};

}  // extern "JS"
}  // namespace dom
