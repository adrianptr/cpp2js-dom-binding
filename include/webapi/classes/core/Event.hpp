// Event — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Event : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("eventPhase")]] double __eventPhase;
  [[js::name("bubbles")]] bool __bubbles;
  [[js::name("cancelable")]] bool __cancelable;
  [[js::name("defaultPrevented")]] bool __defaultPrevented;
  [[js::name("isTrusted")]] bool __isTrusted;
  [[js::name("timeStamp")]] double __timeStamp;
  [[js::name("clientX")]] double __clientX;
  [[js::name("clientY")]] double __clientY;
  [[js::name("button")]] double __button;
  [[js::name("keyCode")]] double __keyCode;
  [[js::name("key")]] std::string __key;
  [[js::name("shiftKey")]] bool __shiftKey;
  [[js::name("ctrlKey")]] bool __ctrlKey;
  [[js::name("altKey")]] bool __altKey;
  [[js::name("target")]] Node *__target;
  [[js::name("currentTarget")]] Node *__currentTarget;
 public:
  std::string type() const { return __type; }
  inline Node *target() const;
  inline Node *currentTarget() const;
  int eventPhase() const { return (int)__eventPhase; }
  bool bubbles() const { return __bubbles; }
  bool cancelable() const { return __cancelable; }
  bool defaultPrevented() const { return __defaultPrevented; }
  bool isTrusted() const { return __isTrusted; }
  double timeStamp() const { return __timeStamp; }
  void preventDefault();
  void stopPropagation();
  void stopImmediatePropagation();
  void initEvent(const char *type, bool bubbles, bool cancelable);
  // The members of mouse and keyboard events, so that a handler need not cast.
  int clientX() const { return (int)__clientX; }
  int clientY() const { return (int)__clientY; }
  int button() const { return (int)__button; }
  int keyCode() const { return (int)__keyCode; }
  std::string key() const { return __key; }
  bool shiftKey() const { return __shiftKey; }
  bool ctrlKey() const { return __ctrlKey; }
  bool altKey() const { return __altKey; }
};

}  // extern "JS"
}  // namespace dom
