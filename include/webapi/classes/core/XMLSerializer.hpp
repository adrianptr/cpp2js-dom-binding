// XMLSerializer — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class XMLSerializer : public js::Reference {
 public:
  XMLSerializer();
  std::string serializeToString(Node *node) const;
};

}  // extern "JS"
}  // namespace dom
