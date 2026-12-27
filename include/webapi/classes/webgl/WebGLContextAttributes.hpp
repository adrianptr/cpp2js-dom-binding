// WebGLContextAttributes — part of <webapi/webgl>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// What a context was created with.
class WebGLContextAttributes : public js::Reference {
  [[js::name("alpha")]] bool __alpha;
  [[js::name("antialias")]] bool __antialias;
  [[js::name("depth")]] bool __depth;
  [[js::name("desynchronized")]] bool __desynchronized;
  [[js::name("failIfMajorPerformanceCaveat")]] bool __failIfMajorPerformanceCaveat;
  [[js::name("powerPreference")]] js::Value __powerPreference;
  [[js::name("premultipliedAlpha")]] bool __premultipliedAlpha;
  [[js::name("preserveDrawingBuffer")]] bool __preserveDrawingBuffer;
  [[js::name("stencil")]] bool __stencil;
  [[js::name("xrCompatible")]] bool __xrCompatible;
 public:
  bool alpha() const { return __alpha; }
  void setAlpha(bool v) { __alpha = v; }
  bool antialias() const { return __antialias; }
  void setAntialias(bool v) { __antialias = v; }
  bool depth() const { return __depth; }
  void setDepth(bool v) { __depth = v; }
  bool desynchronized() const { return __desynchronized; }
  void setDesynchronized(bool v) { __desynchronized = v; }
  bool failIfMajorPerformanceCaveat() const { return __failIfMajorPerformanceCaveat; }
  void setFailIfMajorPerformanceCaveat(bool v) { __failIfMajorPerformanceCaveat = v; }
  std::string powerPreference() const { return __powerPreference.isNull() || __powerPreference.isUndefined() ? std::string() : __powerPreference.toString(); }
  void setPowerPreference(const std::string &v) { __powerPreference = v; }
  bool premultipliedAlpha() const { return __premultipliedAlpha; }
  void setPremultipliedAlpha(bool v) { __premultipliedAlpha = v; }
  bool preserveDrawingBuffer() const { return __preserveDrawingBuffer; }
  void setPreserveDrawingBuffer(bool v) { __preserveDrawingBuffer = v; }
  bool stencil() const { return __stencil; }
  void setStencil(bool v) { __stencil = v; }
  bool xrCompatible() const { return __xrCompatible; }
  void setXrCompatible(bool v) { __xrCompatible = v; }
};

}  // extern "JS"
}  // namespace dom
