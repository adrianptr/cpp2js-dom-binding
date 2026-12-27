// CanvasRenderingContext2D — part of <webapi/graphics>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class CanvasRenderingContext2D : public js::Reference {
  [[js::name("fillStyle")]] js::Value __fillStyle;
  [[js::name("strokeStyle")]] js::Value __strokeStyle;
  [[js::name("globalAlpha")]] double __globalAlpha;
  [[js::name("lineWidth")]] double __lineWidth;
  [[js::name("miterLimit")]] double __miterLimit;
  [[js::name("lineDashOffset")]] double __lineDashOffset;
  [[js::name("shadowOffsetX")]] double __shadowOffsetX;
  [[js::name("shadowOffsetY")]] double __shadowOffsetY;
  [[js::name("shadowBlur")]] double __shadowBlur;
  [[js::name("globalCompositeOperation")]] std::string __globalCompositeOperation;
  [[js::name("lineCap")]] std::string __lineCap;
  [[js::name("lineJoin")]] std::string __lineJoin;
  [[js::name("shadowColor")]] std::string __shadowColor;
  [[js::name("font")]] std::string __font;
  [[js::name("textAlign")]] std::string __textAlign;
  [[js::name("textBaseline")]] std::string __textBaseline;
  [[js::name("canvas")]] HTMLCanvasElement *__canvas;
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("filter")]] std::string __filter;
  [[js::name("imageSmoothingQuality")]] std::string __imageSmoothingQuality;
  [[js::name("direction")]] std::string __direction;
  [[js::name("imageSmoothingEnabled")]] bool __imageSmoothingEnabled;
#endif
 public:
  inline HTMLCanvasElement *canvas() const;
  js::Value fillStyle() const { return __fillStyle; }
  js::Value strokeStyle() const { return __strokeStyle; }
  void setFillStyle(const char *v) { __fillStyle = v; }
  void setFillStyle(CanvasGradient *v) { __fillStyle = v; }
  void setFillStyle(CanvasPattern *v) { __fillStyle = v; }
  void setStrokeStyle(const char *v) { __strokeStyle = v; }
  void setStrokeStyle(CanvasGradient *v) { __strokeStyle = v; }
  void setStrokeStyle(CanvasPattern *v) { __strokeStyle = v; }
  double globalAlpha() const { return __globalAlpha; }
  void setGlobalAlpha(double v) { __globalAlpha = v; }
  double lineWidth() const { return __lineWidth; }
  void setLineWidth(double v) { __lineWidth = v; }
  double miterLimit() const { return __miterLimit; }
  void setMiterLimit(double v) { __miterLimit = v; }
  double lineDashOffset() const { return __lineDashOffset; }
  void setLineDashOffset(double v) { __lineDashOffset = v; }
  double shadowOffsetX() const { return __shadowOffsetX; }
  void setShadowOffsetX(double v) { __shadowOffsetX = v; }
  double shadowOffsetY() const { return __shadowOffsetY; }
  void setShadowOffsetY(double v) { __shadowOffsetY = v; }
  double shadowBlur() const { return __shadowBlur; }
  void setShadowBlur(double v) { __shadowBlur = v; }
  std::string globalCompositeOperation() const { return __globalCompositeOperation; }
  void setGlobalCompositeOperation(const char *v) { __globalCompositeOperation = v; }
  std::string lineCap() const { return __lineCap; }
  void setLineCap(const char *v) { __lineCap = v; }
  std::string lineJoin() const { return __lineJoin; }
  void setLineJoin(const char *v) { __lineJoin = v; }
  std::string shadowColor() const { return __shadowColor; }
  void setShadowColor(const char *v) { __shadowColor = v; }
  std::string font() const { return __font; }
  void setFont(const char *v) { __font = v; }
  std::string textAlign() const { return __textAlign; }
  void setTextAlign(const char *v) { __textAlign = v; }
  std::string textBaseline() const { return __textBaseline; }
  void setTextBaseline(const char *v) { __textBaseline = v; }
  void save();
  void restore();
  void scale(double x, double y);
  void rotate(double angle);
  void translate(double x, double y);
  void transform(double a, double b2, double c, double d2, double e, double f);
  void setTransform(double a, double b2, double c, double d2, double e, double f);
  CanvasGradient *createLinearGradient(double x0, double y0, double x1, double y1);
  CanvasGradient *createRadialGradient(double x0, double y0, double r0, double x1, double y1, double r1);
  CanvasPattern *createPattern(Element *image, const char *repetition);
  void setLineDash(js::Array<double> segments);
  js::Array<double> getLineDash() const;
  void clearRect(double x, double y, double w, double h);
  void fillRect(double x, double y, double w, double h);
  void strokeRect(double x, double y, double w, double h);
  void beginPath();
  void closePath();
  void moveTo(double x, double y);
  void lineTo(double x, double y);
  void quadraticCurveTo(double cpx, double cpy, double x, double y);
  void bezierCurveTo(double cp1x, double cp1y, double cp2x, double cp2y, double x, double y);
  void arcTo(double x1, double y1, double x2, double y2, double radius);
  void rect(double x, double y, double w, double h);
  void arc(double x, double y, double radius, double startAngle, double endAngle, bool anticlockwise = false);
  void fill();
  void fill(const char *rule);
  void stroke();
  void clip();
  void clip(const char *rule);
  bool isPointInPath(double x, double y) const;
  void drawFocusIfNeeded(Element *element);
  void fillText(const char *text, double x, double y);
  void fillText(const char *text, double x, double y, double maxWidth);
  void strokeText(const char *text, double x, double y);
  void strokeText(const char *text, double x, double y, double maxWidth);
  TextMetrics *measureText(const char *text) const;
  // `image` is an <img>, a <canvas> or a <video>.
  void drawImage(Element *image, double dx, double dy);
  void drawImage(Element *image, double dx, double dy, double dw, double dh);
  void drawImage(Element *image, double sx, double sy, double sw, double sh, double dx, double dy, double dw, double dh);
  ImageData *createImageData(double width, double height);
  ImageData *createImageData(ImageData *like);
  ImageData *getImageData(double x, double y, double width, double height) const;
  void putImageData(ImageData *data, double x, double y);
  void putImageData(ImageData *data, double x, double y, double dirtyX, double dirtyY, double dirtyWidth, double dirtyHeight);
#ifdef __CPP2JS_TARGET_ES6__
  std::string filter() const { return __filter; }
  void setFilter(const char *v) { __filter = v; }
  std::string imageSmoothingQuality() const { return __imageSmoothingQuality; }
  void setImageSmoothingQuality(const char *v) { __imageSmoothingQuality = v; }
  std::string direction() const { return __direction; }
  void setDirection(const char *v) { __direction = v; }
  bool imageSmoothingEnabled() const { return __imageSmoothingEnabled; }
  void setImageSmoothingEnabled(bool v) { __imageSmoothingEnabled = v; }
  void ellipse(double x, double y, double radiusX, double radiusY, double rotation, double startAngle, double endAngle, bool anticlockwise = false);
  void roundRect(double x, double y, double w, double h, double radius);
  void resetTransform();
  js::Value getTransform() const;
  void reset();
  // Paths built apart from the context.
  void fill(Path2D *path);
  void stroke(Path2D *path);
  void clip(Path2D *path);
#endif
};

}  // extern "JS"
}  // namespace dom
