// DataTransfer — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DataTransfer : public js::Reference {
  [[js::name("dropEffect")]] std::string __dropEffect;
  [[js::name("effectAllowed")]] std::string __effectAllowed;
  [[js::name("types")]] js::Array<std::string> __types;
  [[js::name("files")]] js::Array<File *> __files;
 public:
  std::string dropEffect() const { return __dropEffect; }
  void setDropEffect(const char *v) { __dropEffect = v; }
  std::string effectAllowed() const { return __effectAllowed; }
  void setEffectAllowed(const char *v) { __effectAllowed = v; }
  js::Array<std::string> types() const { return __types; }
  inline js::Array<File *> files() const;
  std::string getData(const char *format) const;
  bool setData(const char *format, const char *data);
  bool clearData();
  bool clearData(const char *format);
};

}  // extern "JS"
}  // namespace dom
