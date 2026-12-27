// KeyboardEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class KeyboardEvent : public UIEvent {
  [[js::name("charCode")]] double __charCode;
  [[js::name("which")]] double __which;
  [[js::name("location")]] double __location;
  [[js::name("char")]] std::string __char;
  [[js::name("locale")]] std::string __locale;
  [[js::name("repeat")]] bool __repeat;
  [[js::name("metaKey")]] bool __metaKey;
 public:
  int charCode() const { return (int)__charCode; }
  int which() const { return (int)__which; }
  int location() const { return (int)__location; }
  std::string character() const { return __char; }
  std::string locale() const { return __locale; }
  bool repeat() const { return __repeat; }
  bool metaKey() const { return __metaKey; }
  bool getModifierState(const char *key) const;
};

}  // extern "JS"
}  // namespace dom
