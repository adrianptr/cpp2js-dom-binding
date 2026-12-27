// TextEncoder — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TextEncoder : public js::Reference {
 public:
  TextEncoder();
  js::Value encode(const char *text) const;
};

}  // extern "JS"
}  // namespace dom
