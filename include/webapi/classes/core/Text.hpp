// Text — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Text : public CharacterData {
  [[js::name("wholeText")]] std::string __wholeText;
 public:
  std::string wholeText() const { return __wholeText; }
  Text *splitText(int offset);
  Text *replaceWholeText(const char *content);
};

}  // extern "JS"
}  // namespace dom
