// Crypto — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Crypto : public js::Reference {
  [[js::name("subtle")]] SubtleCrypto *__subtle;
 public:
  inline SubtleCrypto *subtle() const;
  js::Value getRandomValues(const js::Value &array) const;
  std::string randomUUID() const;
};

}  // extern "JS"
}  // namespace dom
