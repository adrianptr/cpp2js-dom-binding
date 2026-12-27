// History — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class History : public js::Reference {
  [[js::name("length")]] double __length;
  [[js::name("state")]] js::Value __state;
 public:
  int length() const { return (int)__length; }
  js::Value state() const { return __state; }
  void back();
  void forward();
  void go(int delta = 0);
  void pushState(const js::Value &data, const char *title);
  void pushState(const js::Value &data, const char *title, const char *url);
  void replaceState(const js::Value &data, const char *title);
  void replaceState(const js::Value &data, const char *title, const char *url);
};

}  // extern "JS"
}  // namespace dom
