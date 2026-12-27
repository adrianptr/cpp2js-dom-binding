// MediaQueryList — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaQueryList : public EventTarget {
  [[js::name("media")]] std::string __media;
  [[js::name("matches")]] bool __matches;
 public:
  std::string media() const { return __media; }
  bool matches() const { return __matches; }
  void addListener(const MediaQueryCallback &listener);
  void removeListener(const MediaQueryCallback &listener);
};

}  // extern "JS"
}  // namespace dom
