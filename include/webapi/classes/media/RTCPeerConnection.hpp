// RTCPeerConnection — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCPeerConnection : public EventTarget {
  [[js::name("canTrickleIceCandidates")]] bool __canTrickleIceCandidates;
  [[js::name("connectionState")]] std::string __connectionState;
  [[js::name("currentLocalDescription")]] RTCSessionDescription *__currentLocalDescription;
  [[js::name("currentRemoteDescription")]] RTCSessionDescription *__currentRemoteDescription;
  [[js::name("iceConnectionState")]] std::string __iceConnectionState;
  [[js::name("iceGatheringState")]] std::string __iceGatheringState;
  [[js::name("localDescription")]] RTCSessionDescription *__localDescription;
  [[js::name("onconnectionstatechange")]] EventHandler __onconnectionstatechange;
  [[js::name("ondatachannel")]] EventHandler __ondatachannel;
  [[js::name("onicecandidate")]] EventHandler __onicecandidate;
  [[js::name("onicecandidateerror")]] EventHandler __onicecandidateerror;
  [[js::name("oniceconnectionstatechange")]] EventHandler __oniceconnectionstatechange;
  [[js::name("onicegatheringstatechange")]] EventHandler __onicegatheringstatechange;
  [[js::name("onnegotiationneeded")]] EventHandler __onnegotiationneeded;
  [[js::name("onsignalingstatechange")]] EventHandler __onsignalingstatechange;
  [[js::name("ontrack")]] EventHandler __ontrack;
  [[js::name("pendingLocalDescription")]] RTCSessionDescription *__pendingLocalDescription;
  [[js::name("pendingRemoteDescription")]] RTCSessionDescription *__pendingRemoteDescription;
  [[js::name("remoteDescription")]] RTCSessionDescription *__remoteDescription;
  [[js::name("sctp")]] RTCSctpTransport *__sctp;
  [[js::name("signalingState")]] std::string __signalingState;
 public:
  explicit RTCPeerConnection(const js::Object &configuration);
  RTCPeerConnection();
  bool canTrickleIceCandidates() const { return __canTrickleIceCandidates; }
  std::string connectionState() const { return __connectionState; }
  inline RTCSessionDescription *currentLocalDescription() const;
  inline RTCSessionDescription *currentRemoteDescription() const;
  std::string iceConnectionState() const { return __iceConnectionState; }
  std::string iceGatheringState() const { return __iceGatheringState; }
  inline RTCSessionDescription *localDescription() const;
  void setOnConnectionStateChange(const EventHandler &f) { __onconnectionstatechange = f; }
  void setOnDataChannel(const EventHandler &f) { __ondatachannel = f; }
  void setOnIceCandidate(const EventHandler &f) { __onicecandidate = f; }
  void setOnIceCandidateError(const EventHandler &f) { __onicecandidateerror = f; }
  void setOnIceConnectionStateChange(const EventHandler &f) { __oniceconnectionstatechange = f; }
  void setOnIceGatheringStateChange(const EventHandler &f) { __onicegatheringstatechange = f; }
  void setOnNegotiationNeeded(const EventHandler &f) { __onnegotiationneeded = f; }
  void setOnSignalingStateChange(const EventHandler &f) { __onsignalingstatechange = f; }
  void setOnTrack(const EventHandler &f) { __ontrack = f; }
  inline RTCSessionDescription *pendingLocalDescription() const;
  inline RTCSessionDescription *pendingRemoteDescription() const;
  inline RTCSessionDescription *remoteDescription() const;
  inline RTCSctpTransport *sctp() const;
  std::string signalingState() const { return __signalingState; }
  js::Promise<js::Value> addIceCandidate(const js::Object &candidate);
  js::Promise<js::Value> addIceCandidate();
  js::Promise<js::Value> addIceCandidate(const js::Object &candidate, const js::Value &successCallback, const js::Value &failureCallback);
  RTCRtpSender *addTrack(MediaStreamTrack *track);
  RTCRtpTransceiver *addTransceiver(const js::Value &trackOrKind, const js::Object &init);
  RTCRtpTransceiver *addTransceiver(const js::Value &trackOrKind);
  void close();
  js::Promise<RTCSessionDescriptionInit *> createAnswer(const js::Object &options);
  js::Promise<RTCSessionDescriptionInit *> createAnswer();
  js::Promise<js::Value> createAnswer(const js::Value &successCallback, const js::Value &failureCallback);
  RTCDataChannel *createDataChannel(const char *label, const js::Object &dataChannelDict);
  RTCDataChannel *createDataChannel(const char *label);
  js::Promise<RTCSessionDescriptionInit *> createOffer(const js::Object &options);
  js::Promise<RTCSessionDescriptionInit *> createOffer();
  js::Promise<js::Value> createOffer(const js::Value &successCallback, const js::Value &failureCallback, const js::Object &options);
  js::Promise<js::Value> createOffer(const js::Value &successCallback, const js::Value &failureCallback);
  RTCConfiguration *getConfiguration();
  js::Array<RTCRtpReceiver *> getReceivers();
  js::Array<RTCRtpSender *> getSenders();
  js::Promise<RTCStatsReport *> getStats(MediaStreamTrack *selector);
  js::Promise<RTCStatsReport *> getStats();
  js::Array<RTCRtpTransceiver *> getTransceivers();
  void removeTrack(RTCRtpSender *sender);
  void restartIce();
  void setConfiguration(const js::Object &configuration);
  void setConfiguration();
  js::Promise<js::Value> setLocalDescription(const js::Object &description);
  js::Promise<js::Value> setLocalDescription();
  js::Promise<js::Value> setLocalDescription(const js::Object &description, const js::Value &successCallback, const js::Value &failureCallback);
  js::Promise<js::Value> setRemoteDescription(const js::Object &description);
  js::Promise<js::Value> setRemoteDescription(const js::Object &description, const js::Value &successCallback, const js::Value &failureCallback);
};

}  // extern "JS"
}  // namespace dom
