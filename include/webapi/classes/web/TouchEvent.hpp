// TouchEvent — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TouchEvent : public UIEvent {
  [[js::name("altKey")]] bool __altKey;
  [[js::name("ctrlKey")]] bool __ctrlKey;
  [[js::name("shiftKey")]] bool __shiftKey;
  [[js::name("metaKey")]] bool __metaKey;
  [[js::name("touches")]] js::Array<Touch *> __touches;
  [[js::name("targetTouches")]] js::Array<Touch *> __targetTouches;
  [[js::name("changedTouches")]] js::Array<Touch *> __changedTouches;
 public:
  inline js::Array<Touch *> touches() const;
  inline js::Array<Touch *> targetTouches() const;
  inline js::Array<Touch *> changedTouches() const;
  bool altKey() const { return __altKey; }
  bool ctrlKey() const { return __ctrlKey; }
  bool shiftKey() const { return __shiftKey; }
  bool metaKey() const { return __metaKey; }
};

}  // extern "JS"
}  // namespace dom
