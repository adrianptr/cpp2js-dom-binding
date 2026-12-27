// HTMLTableRowElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTableRowElement : public HTMLElement {
  [[js::name("rowIndex")]] double __rowIndex;
  [[js::name("sectionRowIndex")]] double __sectionRowIndex;
  [[js::name("align")]] std::string __align;
  [[js::name("vAlign")]] std::string __vAlign;
  [[js::name("bgColor")]] std::string __bgColor;
  [[js::name("cells")]] js::Array<HTMLTableCellElement *> __cells;
 public:
  int rowIndex() const { return (int)__rowIndex; }
  int sectionRowIndex() const { return (int)__sectionRowIndex; }
  inline js::Array<HTMLTableCellElement *> cells() const;
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string vAlign() const { return __vAlign; }
  void setVAlign(const char *v) { __vAlign = v; }
  std::string bgColor() const { return __bgColor; }
  void setBgColor(const char *v) { __bgColor = v; }
  HTMLTableCellElement *insertCell(int index = -1);
  void deleteCell(int index);
};

}  // extern "JS"
}  // namespace dom
