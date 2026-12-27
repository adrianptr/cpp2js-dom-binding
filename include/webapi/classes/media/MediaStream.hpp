// MediaStream — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaStream : public EventTarget {
  [[js::name("active")]] bool __active;
  [[js::name("id")]] std::string __id;
  [[js::name("onaddtrack")]] EventHandler __onaddtrack;
  [[js::name("onremovetrack")]] EventHandler __onremovetrack;
 public:
  MediaStream();
  explicit MediaStream(MediaStream *stream);
  explicit MediaStream(const js::Array<MediaStreamTrack *> &tracks);
  bool active() const { return __active; }
  std::string id() const { return __id; }
  void setOnAddTrack(const EventHandler &f) { __onaddtrack = f; }
  void setOnRemoveTrack(const EventHandler &f) { __onremovetrack = f; }
  void addTrack(MediaStreamTrack *track);
  MediaStream *clone();
  js::Array<MediaStreamTrack *> getAudioTracks();
  MediaStreamTrack *getTrackById(const char *trackId);
  js::Array<MediaStreamTrack *> getTracks();
  js::Array<MediaStreamTrack *> getVideoTracks();
  void removeTrack(MediaStreamTrack *track);
};

}  // extern "JS"
}  // namespace dom
