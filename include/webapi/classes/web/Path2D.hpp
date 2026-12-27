// Path2D — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Path2D : public js::Reference {
 public:
  Path2D();
  explicit Path2D(const char *data);
  void addPath(Path2D *path);
  void moveTo(double x, double y);
  void lineTo(double x, double y);
  void closePath();
  void rect(double x, double y, double w, double h);
  void roundRect(double x, double y, double w, double h, double radius);
  void arc(double x, double y, double radius, double startAngle, double endAngle, bool anticlockwise = false);
  void arcTo(double x1, double y1, double x2, double y2, double radius);
  void ellipse(double x, double y, double radiusX, double radiusY, double rotation, double startAngle, double endAngle, bool anticlockwise = false);
  void bezierCurveTo(double cp1x, double cp1y, double cp2x, double cp2y, double x, double y);
  void quadraticCurveTo(double cpx, double cpy, double x, double y);
};

}  // extern "JS"
}  // namespace dom
