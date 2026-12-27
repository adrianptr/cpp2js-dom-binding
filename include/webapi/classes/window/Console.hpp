// Console — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Console : public js::Reference {
 public:
  template<class... A> void log(const A &... a);
  template<class... A> void info(const A &... a);
  template<class... A> void warn(const A &... a);
  template<class... A> void error(const A &... a);
  template<class... A> void debug(const A &... a);
  template<class... A> void trace(const A &... a);
  // `assert` is a macro of <cassert>.
  [[js::name("assert")]] void assertion(bool condition);
  [[js::name("assert")]] void assertion(bool condition, const js::Value &message);
  void dir(const js::Value &object);
  void dirxml(const js::Value &object);
  void clear();
  void count();
  void count(const char *label);
  void group();
  void group(const char *label);
  void groupCollapsed();
  void groupCollapsed(const char *label);
  void groupEnd();
  void time();
  void time(const char *label);
  void timeEnd();
  void timeEnd(const char *label);
  void profile();
  void profile(const char *label);
  void profileEnd();
};

}  // extern "JS"
}  // namespace dom
