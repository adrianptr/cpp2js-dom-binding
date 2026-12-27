// DocumentType — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DocumentType : public Node {
  [[js::name("name")]] std::string __name;
  [[js::name("publicId")]] std::string __publicId;
  [[js::name("systemId")]] std::string __systemId;
 public:
  std::string name() const { return __name; }
  std::string publicId() const { return __publicId; }
  std::string systemId() const { return __systemId; }
};

}  // extern "JS"
}  // namespace dom
