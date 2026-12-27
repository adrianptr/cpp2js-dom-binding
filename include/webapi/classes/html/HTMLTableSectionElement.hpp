// HTMLTableSectionElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTableSectionElement : public HTMLElement {
  [[js::name("align")]] std::string __align;
  [[js::name("vAlign")]] std::string __vAlign;
  [[js::name("rows")]] js::Array<HTMLTableRowElement *> __rows;
 public:
  inline js::Array<HTMLTableRowElement *> rows() const;
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string vAlign() const { return __vAlign; }
  void setVAlign(const char *v) { __vAlign = v; }
  HTMLTableRowElement *insertRow(int index = -1);
  void deleteRow(int index);
};

}  // extern "JS"
}  // namespace dom
