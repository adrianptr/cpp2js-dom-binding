// MouseEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MouseEvent : public UIEvent {
  [[js::name("screenX")]] double __screenX;
  [[js::name("screenY")]] double __screenY;
  [[js::name("pageX")]] double __pageX;
  [[js::name("pageY")]] double __pageY;
  [[js::name("offsetX")]] double __offsetX;
  [[js::name("offsetY")]] double __offsetY;
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
  [[js::name("buttons")]] double __buttons;
  [[js::name("which")]] double __which;
  [[js::name("metaKey")]] bool __metaKey;
  [[js::name("relatedTarget")]] EventTarget *__relatedTarget;
 public:
  int screenX() const { return (int)__screenX; }
  int screenY() const { return (int)__screenY; }
  int pageX() const { return (int)__pageX; }
  int pageY() const { return (int)__pageY; }
  int offsetX() const { return (int)__offsetX; }
  int offsetY() const { return (int)__offsetY; }
  int x() const { return (int)__x; }
  int y() const { return (int)__y; }
  int buttons() const { return (int)__buttons; }
  int which() const { return (int)__which; }
  bool metaKey() const { return __metaKey; }
  inline EventTarget *relatedTarget() const;
  bool getModifierState(const char *key) const;
  void initMouseEvent(const char *type, bool bubbles, bool cancelable, Window *view, int detail, int screenX, int screenY, int clientX, int clientY, bool ctrlKey, bool altKey, bool shiftKey, bool metaKey, int button, EventTarget *related);
};

}  // extern "JS"
}  // namespace dom
