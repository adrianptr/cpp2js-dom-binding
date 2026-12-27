// SubtleCrypto — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SubtleCrypto : public js::Reference {
 public:
  js::Promise<js::Value> digest(const char *algorithm, const js::Value &data);
  js::Promise<js::Value> encrypt(const js::Value &algorithm, const js::Value &key, const js::Value &data);
  js::Promise<js::Value> decrypt(const js::Value &algorithm, const js::Value &key, const js::Value &data);
  js::Promise<js::Value> sign(const js::Value &algorithm, const js::Value &key, const js::Value &data);
  js::Promise<js::Value> verify(const js::Value &algorithm, const js::Value &key, const js::Value &signature, const js::Value &data);
  js::Promise<js::Value> generateKey(const js::Value &algorithm, bool extractable, const js::Value &usages);
  js::Promise<CryptoKey *> importKey(const char *format, const js::Value &keyData, const js::Value &algorithm, bool extractable, const js::Value &usages);
  js::Promise<js::Value> exportKey(const char *format, const js::Value &key);
  js::Promise<js::Value> deriveBits(const js::Value &algorithm, const js::Value &baseKey, int length);
  js::Promise<CryptoKey *> deriveKey(const js::Value &algorithm, const js::Value &baseKey, const js::Value &derivedKeyType, bool extractable, const js::Value &usages);
  js::Promise<js::Value> wrapKey(const char *format, const js::Value &key, const js::Value &wrappingKey, const js::Value &wrapAlgorithm);
  js::Promise<CryptoKey *> unwrapKey(const char *format, const js::Value &wrappedKey, const js::Value &unwrappingKey, const js::Value &unwrapAlgorithm, const js::Value &unwrappedKeyAlgorithm, bool extractable, const js::Value &usages);
};

}  // extern "JS"
}  // namespace dom
