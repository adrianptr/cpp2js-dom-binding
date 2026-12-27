// DOMTokenList — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DOMTokenList : public js::Reference {
  [[js::name("length")]] double __length;
 public:
  int length() const { return (int)__length; }
  std::string item(int index) const;
  bool contains(const char *token) const;
  void add(const char *token);
  void remove(const char *token);
  bool toggle(const char *token);
  std::string toString() const;
};

}  // extern "JS"
}  // namespace dom
