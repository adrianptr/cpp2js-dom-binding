// Headers — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Headers : public js::Reference {
 public:
  Headers();
  explicit Headers(const js::Object &init);
  void append(const char *name, const char *value);
  [[js::name("delete")]] void remove(const char *name);
  std::string get(const char *name) const;
  bool has(const char *name) const;
  void set(const char *name, const char *value);
  void forEach(const HeaderCallback &callback) const;
};

}  // extern "JS"
}  // namespace dom
