// CryptoKeyPair — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// What `generateKey` gives for an asymmetric algorithm: `static_cast<CryptoKeyPair *>(value)`.
class CryptoKeyPair : public js::Reference {
  [[js::name("privateKey")]] CryptoKey *__privateKey;
  [[js::name("publicKey")]] CryptoKey *__publicKey;
 public:
  CryptoKey *privateKey() const { return __privateKey; }
  void setPrivateKey(CryptoKey *v) { __privateKey = v; }
  CryptoKey *publicKey() const { return __publicKey; }
  void setPublicKey(CryptoKey *v) { __publicKey = v; }
};

}  // extern "JS"
}  // namespace dom
