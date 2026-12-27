// RTCStatsReport — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class RTCStatsReport : public js::Reference {
 public:
  RTCStatsReport();
  void forEach(const js::Value &callbackfn, const js::Value &thisArg);
  void forEach(const js::Value &callbackfn);
};

}  // extern "JS"
}  // namespace dom
