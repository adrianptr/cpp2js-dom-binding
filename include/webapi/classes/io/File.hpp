// File — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class File : public Blob {
  [[js::name("name")]] std::string __name;
  [[js::name("lastModified")]] double __lastModified;
  [[js::name("lastModifiedDate")]] js::Value __lastModifiedDate;
 public:
  std::string name() const { return __name; }
  double lastModified() const { return __lastModified; }
  js::Value lastModifiedDate() const { return __lastModifiedDate; }
};

}  // extern "JS"
}  // namespace dom
