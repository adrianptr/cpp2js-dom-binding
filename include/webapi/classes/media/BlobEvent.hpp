// BlobEvent — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class BlobEvent : public Event {
  [[js::name("data")]] Blob *__data;
  [[js::name("timecode")]] double __timecode;
 public:
  BlobEvent(const char *type, const js::Object &eventInitDict);
  inline Blob *data() const;
  double timecode() const { return __timecode; }
};

}  // extern "JS"
}  // namespace dom
