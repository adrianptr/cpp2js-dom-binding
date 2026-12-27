// DragEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DragEvent : public MouseEvent {
  [[js::name("dataTransfer")]] DataTransfer *__dataTransfer;
 public:
  inline DataTransfer *dataTransfer() const;
};

}  // extern "JS"
}  // namespace dom
