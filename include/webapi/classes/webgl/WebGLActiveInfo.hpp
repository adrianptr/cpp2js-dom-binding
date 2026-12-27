// WebGLActiveInfo — part of <webapi/webgl>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class WebGLActiveInfo : public js::Reference {
  [[js::name("name")]] std::string __name;
  [[js::name("size")]] double __size;
  [[js::name("type")]] double __type;
 public:
  std::string name() const { return __name; }
  int size() const { return (int)__size; }
  int type() const { return (int)__type; }
};

}  // extern "JS"
}  // namespace dom
