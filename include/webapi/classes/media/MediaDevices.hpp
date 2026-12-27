// MediaDevices — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class MediaDevices : public EventTarget {
  [[js::name("ondevicechange")]] EventHandler __ondevicechange;
 public:
  MediaDevices();
  void setOnDeviceChange(const EventHandler &f) { __ondevicechange = f; }
  js::Promise<js::Array<MediaDeviceInfo *>> enumerateDevices();
  js::Promise<MediaStream *> getDisplayMedia(const js::Object &options);
  js::Promise<MediaStream *> getDisplayMedia();
  MediaTrackSupportedConstraints *getSupportedConstraints();
  js::Promise<MediaStream *> getUserMedia(const js::Object &constraints);
  js::Promise<MediaStream *> getUserMedia();
};

}  // extern "JS"
}  // namespace dom
