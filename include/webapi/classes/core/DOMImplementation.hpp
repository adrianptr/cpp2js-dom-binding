// DOMImplementation — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DOMImplementation : public js::Reference {
 public:
  Document *createDocument(const char *namespaceURI, const char *qualifiedName, DocumentType *doctype);
  DocumentType *createDocumentType(const char *name, const char *publicId, const char *systemId);
  Document *createHTMLDocument();
  Document *createHTMLDocument(const char *title);
  bool hasFeature(const char *feature, const char *version) const;
};

}  // extern "JS"
}  // namespace dom
