// StyleSheet — part of <webapi/css>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class StyleSheet : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("href")]] std::string __href;
  [[js::name("title")]] std::string __title;
  [[js::name("disabled")]] bool __disabled;
  [[js::name("ownerNode")]] Node *__ownerNode;
  [[js::name("parentStyleSheet")]] StyleSheet *__parentStyleSheet;
  [[js::name("media")]] MediaList *__media;
 public:
  std::string type() const { return __type; }
  std::string href() const { return __href; }
  std::string title() const { return __title; }
  inline Node *ownerNode() const;
  inline StyleSheet *parentStyleSheet() const;
  inline MediaList *media() const;
  bool disabled() const { return __disabled; }
  void setDisabled(bool v) { __disabled = v; }
};

}  // extern "JS"
}  // namespace dom
