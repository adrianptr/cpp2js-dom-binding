// HTMLTableCellElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTableCellElement : public HTMLElement {
  [[js::name("colSpan")]] double __colSpan;
  [[js::name("rowSpan")]] double __rowSpan;
  [[js::name("headers")]] std::string __headers;
  [[js::name("abbr")]] std::string __abbr;
  [[js::name("axis")]] std::string __axis;
  [[js::name("align")]] std::string __align;
  [[js::name("vAlign")]] std::string __vAlign;
  [[js::name("bgColor")]] std::string __bgColor;
  [[js::name("width")]] std::string __width;
  [[js::name("height")]] std::string __height;
  [[js::name("noWrap")]] bool __noWrap;
  [[js::name("cellIndex")]] double __cellIndex;
 public:
  int colSpan() const { return (int)__colSpan; }
  void setColSpan(int v) { __colSpan = v; }
  int rowSpan() const { return (int)__rowSpan; }
  void setRowSpan(int v) { __rowSpan = v; }
  std::string headers() const { return __headers; }
  void setHeaders(const char *v) { __headers = v; }
  std::string abbr() const { return __abbr; }
  void setAbbr(const char *v) { __abbr = v; }
  std::string axis() const { return __axis; }
  void setAxis(const char *v) { __axis = v; }
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string vAlign() const { return __vAlign; }
  void setVAlign(const char *v) { __vAlign = v; }
  std::string bgColor() const { return __bgColor; }
  void setBgColor(const char *v) { __bgColor = v; }
  std::string width() const { return __width; }
  void setWidth(const char *v) { __width = v; }
  std::string height() const { return __height; }
  void setHeight(const char *v) { __height = v; }
  bool noWrap() const { return __noWrap; }
  void setNoWrap(bool v) { __noWrap = v; }
  int cellIndex() const { return (int)__cellIndex; }
};

}  // extern "JS"
}  // namespace dom
