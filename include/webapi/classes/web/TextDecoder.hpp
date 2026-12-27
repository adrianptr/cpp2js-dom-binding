// TextDecoder — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class TextDecoder : public js::Reference {
  [[js::name("encoding")]] std::string __encoding;
 public:
  TextDecoder();
  explicit TextDecoder(const char *encoding);
  std::string encoding() const { return __encoding; }
  std::string decode(const js::Value &bytes) const;
};

}  // extern "JS"
}  // namespace dom
