// HTMLMediaElement — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLMediaElement : public HTMLElement {
  [[js::name("src")]] std::string __src;
  [[js::name("crossOrigin")]] std::string __crossOrigin;
  [[js::name("preload")]] std::string __preload;
  [[js::name("currentSrc")]] std::string __currentSrc;
  [[js::name("networkState")]] double __networkState;
  [[js::name("readyState")]] double __readyState;
  [[js::name("seeking")]] bool __seeking;
  [[js::name("paused")]] bool __paused;
  [[js::name("ended")]] bool __ended;
  [[js::name("duration")]] double __duration;
  [[js::name("currentTime")]] double __currentTime;
  [[js::name("defaultPlaybackRate")]] double __defaultPlaybackRate;
  [[js::name("playbackRate")]] double __playbackRate;
  [[js::name("volume")]] double __volume;
  [[js::name("autoplay")]] bool __autoplay;
  [[js::name("loop")]] bool __loop;
  [[js::name("controls")]] bool __controls;
  [[js::name("muted")]] bool __muted;
  [[js::name("defaultMuted")]] bool __defaultMuted;
  [[js::name("onplay")]] EventHandler __onplay;
  [[js::name("onpause")]] EventHandler __onpause;
  [[js::name("onplaying")]] EventHandler __onplaying;
  [[js::name("onended")]] EventHandler __onended;
  [[js::name("ontimeupdate")]] EventHandler __ontimeupdate;
  [[js::name("onvolumechange")]] EventHandler __onvolumechange;
  [[js::name("oncanplay")]] EventHandler __oncanplay;
  [[js::name("oncanplaythrough")]] EventHandler __oncanplaythrough;
  [[js::name("onloadeddata")]] EventHandler __onloadeddata;
  [[js::name("onloadedmetadata")]] EventHandler __onloadedmetadata;
  [[js::name("onloadstart")]] EventHandler __onloadstart;
  [[js::name("onprogress")]] EventHandler __onprogress;
  [[js::name("onseeking")]] EventHandler __onseeking;
  [[js::name("onseeked")]] EventHandler __onseeked;
  [[js::name("onstalled")]] EventHandler __onstalled;
  [[js::name("onsuspend")]] EventHandler __onsuspend;
  [[js::name("onwaiting")]] EventHandler __onwaiting;
  [[js::name("ondurationchange")]] EventHandler __ondurationchange;
  [[js::name("onratechange")]] EventHandler __onratechange;
  [[js::name("onemptied")]] EventHandler __onemptied;
  [[js::name("onabort")]] EventHandler __onabort;
  [[js::name("buffered")]] TimeRanges *__buffered;
  [[js::name("played")]] TimeRanges *__played;
  [[js::name("seekable")]] TimeRanges *__seekable;
  [[js::name("error")]] MediaError *__error;
  [[js::name("audioTracks")]] js::Array<AudioTrack *> __audioTracks;
  [[js::name("videoTracks")]] js::Array<VideoTrack *> __videoTracks;
  [[js::name("textTracks")]] js::Array<TextTrack *> __textTracks;
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("srcObject")]] js::Value __srcObject;
#endif
 public:
  std::string src() const { return __src; }
  void setSrc(const char *v) { __src = v; }
  std::string crossOrigin() const { return __crossOrigin; }
  void setCrossOrigin(const char *v) { __crossOrigin = v; }
  std::string preload() const { return __preload; }
  void setPreload(const char *v) { __preload = v; }
  std::string currentSrc() const { return __currentSrc; }
  int networkState() const { return (int)__networkState; }
  int readyState() const { return (int)__readyState; }
  bool seeking() const { return __seeking; }
  bool paused() const { return __paused; }
  bool ended() const { return __ended; }
  double duration() const { return __duration; }
  double currentTime() const { return __currentTime; }
  void setCurrentTime(double v) { __currentTime = v; }
  double defaultPlaybackRate() const { return __defaultPlaybackRate; }
  void setDefaultPlaybackRate(double v) { __defaultPlaybackRate = v; }
  double playbackRate() const { return __playbackRate; }
  void setPlaybackRate(double v) { __playbackRate = v; }
  double volume() const { return __volume; }
  void setVolume(double v) { __volume = v; }
  bool autoplay() const { return __autoplay; }
  void setAutoplay(bool v) { __autoplay = v; }
  bool loop() const { return __loop; }
  void setLoop(bool v) { __loop = v; }
  bool controls() const { return __controls; }
  void setControls(bool v) { __controls = v; }
  bool muted() const { return __muted; }
  void setMuted(bool v) { __muted = v; }
  bool defaultMuted() const { return __defaultMuted; }
  void setDefaultMuted(bool v) { __defaultMuted = v; }
  inline TimeRanges *buffered() const;
  inline TimeRanges *played() const;
  inline TimeRanges *seekable() const;
  inline MediaError *error() const;
  inline js::Array<AudioTrack *> audioTracks() const;
  inline js::Array<VideoTrack *> videoTracks() const;
  inline js::Array<TextTrack *> textTracks() const;
  void load();
  std::string canPlayType(const char *type) const;
#ifdef __CPP2JS_TARGET_ES6__
  js::Promise<js::Value> play();
#else
  void play();
#endif
  void pause();
  TextTrack *addTextTrack(const char *kind);
  TextTrack *addTextTrack(const char *kind, const char *label);
  TextTrack *addTextTrack(const char *kind, const char *label, const char *language);
  void setOnPlay(const EventHandler &f) { __onplay = f; }
  void setOnPause(const EventHandler &f) { __onpause = f; }
  void setOnPlaying(const EventHandler &f) { __onplaying = f; }
  void setOnEnded(const EventHandler &f) { __onended = f; }
  void setOnTimeUpdate(const EventHandler &f) { __ontimeupdate = f; }
  void setOnVolumeChange(const EventHandler &f) { __onvolumechange = f; }
  void setOnCanPlay(const EventHandler &f) { __oncanplay = f; }
  void setOnCanPlayThrough(const EventHandler &f) { __oncanplaythrough = f; }
  void setOnLoadedData(const EventHandler &f) { __onloadeddata = f; }
  void setOnLoadedMetadata(const EventHandler &f) { __onloadedmetadata = f; }
  void setOnLoadStart(const EventHandler &f) { __onloadstart = f; }
  void setOnProgress(const EventHandler &f) { __onprogress = f; }
  void setOnSeeking(const EventHandler &f) { __onseeking = f; }
  void setOnSeeked(const EventHandler &f) { __onseeked = f; }
  void setOnStalled(const EventHandler &f) { __onstalled = f; }
  void setOnSuspend(const EventHandler &f) { __onsuspend = f; }
  void setOnWaiting(const EventHandler &f) { __onwaiting = f; }
  void setOnDurationChange(const EventHandler &f) { __ondurationchange = f; }
  void setOnRateChange(const EventHandler &f) { __onratechange = f; }
  void setOnEmptied(const EventHandler &f) { __onemptied = f; }
  void setOnAbort(const EventHandler &f) { __onabort = f; }
#ifdef __CPP2JS_TARGET_ES6__
  js::Value srcObject() const { return __srcObject; }
  void setSrcObject(const js::Value &v) { __srcObject = v; }
  js::Promise<js::Value> setSinkId(const char *id);
#endif
};

}  // extern "JS"
}  // namespace dom
