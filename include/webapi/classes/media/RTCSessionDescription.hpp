// RTCSessionDescription — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCSessionDescription : public js::Reference {
  [[js::name("sdp")]] std::string __sdp;
  [[js::name("type")]] std::string __type;
 public:
  explicit RTCSessionDescription(const js::Object &descriptionInitDict);
  std::string sdp() const { return __sdp; }
  std::string type() const { return __type; }
  RTCSessionDescriptionInit *toJSON();
};

}  // extern "JS"
}  // namespace dom
