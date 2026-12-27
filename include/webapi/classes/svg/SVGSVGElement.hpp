// SVGSVGElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGSVGElement : public SVGGraphicsElement {
  [[js::name("currentScale")]] double __currentScale;
  [[js::name("onresize")]] EventHandler __onresize;
  [[js::name("onscroll")]] EventHandler __onscroll;
  [[js::name("onunload")]] EventHandler __onunload;
  [[js::name("onerror")]] EventHandler __onerror;
  [[js::name("onabort")]] EventHandler __onabort;
  [[js::name("x")]] SVGAnimatedLength *__x;
  [[js::name("y")]] SVGAnimatedLength *__y;
  [[js::name("width")]] SVGAnimatedLength *__width;
  [[js::name("height")]] SVGAnimatedLength *__height;
  [[js::name("viewBox")]] SVGAnimatedRect *__viewBox;
  [[js::name("preserveAspectRatio")]] SVGAnimatedPreserveAspectRatio *__preserveAspectRatio;
  [[js::name("currentTranslate")]] SVGPoint *__currentTranslate;
 public:
  inline SVGAnimatedLength *x() const;
  inline SVGAnimatedLength *y() const;
  inline SVGAnimatedLength *width() const;
  inline SVGAnimatedLength *height() const;
  inline SVGAnimatedRect *viewBox() const;
  inline SVGAnimatedPreserveAspectRatio *preserveAspectRatio() const;
  double currentScale() const { return __currentScale; }
  void setCurrentScale(double v) { __currentScale = v; }
  inline SVGPoint *currentTranslate() const;
  SVGPoint *createSVGPoint() const;
  SVGMatrix *createSVGMatrix() const;
  SVGRect *createSVGRect() const;
  SVGTransform *createSVGTransform() const;
  SVGTransform *createSVGTransformFromMatrix(SVGMatrix *matrix) const;
  SVGLength *createSVGLength() const;
  SVGNumber *createSVGNumber() const;
  SVGAngle *createSVGAngle() const;
  Element *getElementById(const char *id) const;
  void pauseAnimations();
  void unpauseAnimations();
  bool animationsPaused() const;
  double getCurrentTime() const;
  void setCurrentTime(double seconds);
  int suspendRedraw(int milliseconds);
  void unsuspendRedraw(int handle);
  void unsuspendRedrawAll();
  void forceRedraw();
  js::Array<Element *> getIntersectionList(SVGRect *rect, SVGElement *reference) const;
  js::Array<Element *> getEnclosureList(SVGRect *rect, SVGElement *reference) const;
  bool checkIntersection(SVGElement *element, SVGRect *rect) const;
  bool checkEnclosure(SVGElement *element, SVGRect *rect) const;
  void setOnResize(const EventHandler &f) { __onresize = f; }
  void setOnScroll(const EventHandler &f) { __onscroll = f; }
  void setOnUnload(const EventHandler &f) { __onunload = f; }
  void setOnError(const EventHandler &f) { __onerror = f; }
  void setOnAbort(const EventHandler &f) { __onabort = f; }
};

}  // extern "JS"
}  // namespace dom
