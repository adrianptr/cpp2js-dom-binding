// URLSearchParams — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class URLSearchParams : public js::Reference {
 public:
  URLSearchParams();
  explicit URLSearchParams(const char *init);
  void append(const char *name, const char *value);
  [[js::name("delete")]] void remove(const char *name);
  std::string get(const char *name) const;
  js::Array<std::string> getAll(const char *name) const;
  bool has(const char *name) const;
  void set(const char *name, const char *value);
  void sort();
  void forEach(const HeaderCallback &callback) const;
  std::string toString() const;
};

}  // extern "JS"
}  // namespace dom
