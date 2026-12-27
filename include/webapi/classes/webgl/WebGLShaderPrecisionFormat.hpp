// WebGLShaderPrecisionFormat — part of <webapi/webgl>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class WebGLShaderPrecisionFormat : public js::Reference {
  [[js::name("precision")]] double __precision;
  [[js::name("rangeMin")]] double __rangeMin;
  [[js::name("rangeMax")]] double __rangeMax;
 public:
  int precision() const { return (int)__precision; }
  int rangeMin() const { return (int)__rangeMin; }
  int rangeMax() const { return (int)__rangeMax; }
};

}  // extern "JS"
}  // namespace dom
