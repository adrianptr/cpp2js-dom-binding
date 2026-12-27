// Storage — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Storage : public js::Reference {
  [[js::name("length")]] double __length;
 public:
  int length() const { return (int)__length; }
  std::string key(int index) const;
  // A missing key gives an empty string: hasItem() tells the difference.
  std::string getItem(const char *name) const;
  bool hasItem(const char *name) const { return !call("getItem", name).isNull(); }
  void setItem(const char *name, const char *v);
  void removeItem(const char *name);
  void clear();
};

}  // extern "JS"
}  // namespace dom
