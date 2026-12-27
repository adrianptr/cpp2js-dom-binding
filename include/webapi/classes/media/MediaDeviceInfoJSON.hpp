// MediaDeviceInfoJSON — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaDeviceInfoJSON : public js::Reference {
  [[js::name("deviceId")]] std::string __deviceId;
  [[js::name("groupId")]] std::string __groupId;
  [[js::name("kind")]] std::string __kind;
  [[js::name("label")]] std::string __label;
 public:
  std::string deviceId() const { return __deviceId; }
  void setDeviceId(const std::string &v) { __deviceId = v; }
  std::string groupId() const { return __groupId; }
  void setGroupId(const std::string &v) { __groupId = v; }
  std::string kind() const { return __kind; }
  void setKind(const std::string &v) { __kind = v; }
  std::string label() const { return __label; }
  void setLabel(const std::string &v) { __label = v; }
};

}  // extern "JS"
}  // namespace dom
