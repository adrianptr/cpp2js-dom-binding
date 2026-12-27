// DOMParser — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DOMParser : public js::Reference {
 public:
  DOMParser();
  Document *parseFromString(const char *text, const char *type) const;
};

}  // extern "JS"
}  // namespace dom
