// Audio — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Audio : public HTMLAudioElement {
 public:
  Audio();
  Audio(const char *url);
};

}  // extern "JS"
}  // namespace dom
