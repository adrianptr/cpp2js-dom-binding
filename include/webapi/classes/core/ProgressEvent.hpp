// ProgressEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ProgressEvent : public Event {
  [[js::name("lengthComputable")]] bool __lengthComputable;
  [[js::name("loaded")]] double __loaded;
  [[js::name("total")]] double __total;
 public:
  bool lengthComputable() const { return __lengthComputable; }
  double loaded() const { return __loaded; }
  double total() const { return __total; }
};

}  // extern "JS"
}  // namespace dom
