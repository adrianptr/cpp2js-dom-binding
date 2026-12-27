// ClipboardEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ClipboardEvent : public Event {
  [[js::name("clipboardData")]] DataTransfer *__clipboardData;
 public:
  inline DataTransfer *clipboardData() const;
};

}  // extern "JS"
}  // namespace dom
