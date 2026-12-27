// RTCDTMFSender — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCDTMFSender : public EventTarget {
  [[js::name("canInsertDTMF")]] bool __canInsertDTMF;
  [[js::name("ontonechange")]] EventHandler __ontonechange;
  [[js::name("toneBuffer")]] std::string __toneBuffer;
 public:
  RTCDTMFSender();
  bool canInsertDTMF() const { return __canInsertDTMF; }
  void setOnToneChange(const EventHandler &f) { __ontonechange = f; }
  std::string toneBuffer() const { return __toneBuffer; }
  void insertDTMF(const char *tones, double duration, double interToneGap);
  void insertDTMF(const char *tones, double duration);
  void insertDTMF(const char *tones);
};

}  // extern "JS"
}  // namespace dom
