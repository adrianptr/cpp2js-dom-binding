// FocusEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class FocusEvent : public UIEvent {
  [[js::name("relatedTarget")]] EventTarget *__relatedTarget;
 public:
  inline EventTarget *relatedTarget() const;
};

}  // extern "JS"
}  // namespace dom
