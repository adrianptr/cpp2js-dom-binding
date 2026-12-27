// RTCIceCandidate — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCIceCandidate : public js::Reference {
  [[js::name("address")]] std::string __address;
  [[js::name("candidate")]] std::string __candidate;
  [[js::name("component")]] std::string __component;
  [[js::name("foundation")]] std::string __foundation;
  [[js::name("port")]] double __port;
  [[js::name("priority")]] double __priority;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("relatedAddress")]] std::string __relatedAddress;
  [[js::name("relatedPort")]] double __relatedPort;
  [[js::name("sdpMLineIndex")]] double __sdpMLineIndex;
  [[js::name("sdpMid")]] std::string __sdpMid;
  [[js::name("tcpType")]] std::string __tcpType;
  [[js::name("type")]] std::string __type;
  [[js::name("usernameFragment")]] std::string __usernameFragment;
 public:
  explicit RTCIceCandidate(const js::Object &candidateInitDict);
  RTCIceCandidate();
  std::string address() const { return __address; }
  std::string candidate() const { return __candidate; }
  std::string component() const { return __component; }
  std::string foundation() const { return __foundation; }
  double port() const { return __port; }
  double priority() const { return __priority; }
  std::string protocol() const { return __protocol; }
  std::string relatedAddress() const { return __relatedAddress; }
  double relatedPort() const { return __relatedPort; }
  double sdpMLineIndex() const { return __sdpMLineIndex; }
  std::string sdpMid() const { return __sdpMid; }
  std::string tcpType() const { return __tcpType; }
  std::string type() const { return __type; }
  std::string usernameFragment() const { return __usernameFragment; }
  RTCIceCandidateInit *toJSON();
};

}  // extern "JS"
}  // namespace dom
