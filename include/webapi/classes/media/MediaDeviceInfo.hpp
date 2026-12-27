// MediaDeviceInfo — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaDeviceInfo : public js::Reference {
  [[js::name("deviceId")]] std::string __deviceId;
  [[js::name("groupId")]] std::string __groupId;
  [[js::name("kind")]] std::string __kind;
  [[js::name("label")]] std::string __label;
 public:
  MediaDeviceInfo();
  std::string deviceId() const { return __deviceId; }
  std::string groupId() const { return __groupId; }
  std::string kind() const { return __kind; }
  std::string label() const { return __label; }
  MediaDeviceInfoJSON *toJSON();
};

}  // extern "JS"
}  // namespace dom
