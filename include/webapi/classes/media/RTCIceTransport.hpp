// RTCIceTransport — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCIceTransport : public EventTarget {
  [[js::name("gatheringState")]] std::string __gatheringState;
  [[js::name("ongatheringstatechange")]] EventHandler __ongatheringstatechange;
  [[js::name("onselectedcandidatepairchange")]] EventHandler __onselectedcandidatepairchange;
  [[js::name("onstatechange")]] EventHandler __onstatechange;
  [[js::name("state")]] std::string __state;
 public:
  RTCIceTransport();
  std::string gatheringState() const { return __gatheringState; }
  void setOnGatheringStateChange(const EventHandler &f) { __ongatheringstatechange = f; }
  void setOnSelectedCandidatePairChange(const EventHandler &f) { __onselectedcandidatepairchange = f; }
  void setOnStateChange(const EventHandler &f) { __onstatechange = f; }
  std::string state() const { return __state; }
  RTCIceCandidatePair *getSelectedCandidatePair();
};

}  // extern "JS"
}  // namespace dom
