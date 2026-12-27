// MediaList — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaList : public js::Reference {
  [[js::name("mediaText")]] std::string __mediaText;
  [[js::name("length")]] double __length;
 public:
  std::string mediaText() const { return __mediaText; }
  void setMediaText(const char *v) { __mediaText = v; }
  int length() const { return (int)__length; }
  std::string item(int index) const;
  void appendMedium(const char *medium);
  void deleteMedium(const char *medium);
};

}  // extern "JS"
}  // namespace dom
