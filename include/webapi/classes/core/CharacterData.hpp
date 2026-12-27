// CharacterData — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CharacterData : public Node {
  [[js::name("data")]] std::string __data;
  [[js::name("length")]] double __length;
 public:
  std::string data() const { return __data; }
  void setData(const char *v) { __data = v; }
  int length() const { return (int)__length; }
  std::string substringData(int offset, int count) const;
  void appendData(const char *data);
  void insertData(int offset, const char *data);
  void deleteData(int offset, int count);
  void replaceData(int offset, int count, const char *data);
};

}  // extern "JS"
}  // namespace dom
