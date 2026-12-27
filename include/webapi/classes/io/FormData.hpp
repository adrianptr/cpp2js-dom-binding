// FormData — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class FormData : public js::Reference {
 public:
  FormData();
  FormData(HTMLFormElement *form);
  void append(const char *name, const char *value);
  void append(const char *name, Blob *blob);
  void append(const char *name, Blob *blob, const char *fileName);
};

}  // extern "JS"
}  // namespace dom
