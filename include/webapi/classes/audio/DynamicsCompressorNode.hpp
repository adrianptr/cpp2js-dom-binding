// DynamicsCompressorNode — part of <webapi/audio>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class DynamicsCompressorNode : public AudioNode {
  [[js::name("attack")]] AudioParam *__attack;
  [[js::name("knee")]] AudioParam *__knee;
  [[js::name("ratio")]] AudioParam *__ratio;
  [[js::name("reduction")]] double __reduction;
  [[js::name("release")]] AudioParam *__release;
  [[js::name("threshold")]] AudioParam *__threshold;
 public:
  DynamicsCompressorNode(BaseAudioContext *context, const js::Object &options);
  explicit DynamicsCompressorNode(BaseAudioContext *context);
  inline AudioParam *attack() const;
  inline AudioParam *knee() const;
  inline AudioParam *ratio() const;
  double reduction() const { return __reduction; }
  inline AudioParam *release() const;
  inline AudioParam *threshold() const;
};

}  // extern "JS"
}  // namespace dom
