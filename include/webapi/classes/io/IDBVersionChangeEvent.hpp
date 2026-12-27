// IDBVersionChangeEvent — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBVersionChangeEvent : public Event {
  [[js::name("oldVersion")]] double __oldVersion;
  [[js::name("newVersion")]] double __newVersion;
 public:
  double oldVersion() const { return __oldVersion; }
  double newVersion() const { return __newVersion; }
};

}  // extern "JS"
}  // namespace dom
