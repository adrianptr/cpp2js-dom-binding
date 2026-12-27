// CryptoKey — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// A key of the Web Crypto API.
class CryptoKey : public js::Reference {
  [[js::name("algorithm")]] js::Object __algorithm;
  [[js::name("extractable")]] bool __extractable;
  [[js::name("type")]] std::string __type;
  [[js::name("usages")]] js::Array<std::string> __usages;
 public:
  js::Object algorithm() const { return __algorithm; }
  void setAlgorithm(const js::Object &v) { __algorithm = v; }
  bool extractable() const { return __extractable; }
  void setExtractable(bool v) { __extractable = v; }
  std::string type() const { return __type; }
  void setType(const std::string &v) { __type = v; }
  js::Array<std::string> usages() const { return __usages; }
  void setUsages(const js::Array<std::string> &v) { __usages = v; }
};

}  // extern "JS"
}  // namespace dom
