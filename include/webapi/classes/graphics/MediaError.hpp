// MediaError — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaError : public js::Reference {
  [[js::name("code")]] double __code;
 public:
  int code() const { return (int)__code; }
};

}  // extern "JS"
}  // namespace dom
