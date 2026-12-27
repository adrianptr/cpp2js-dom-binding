// HTMLTableElement — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class HTMLTableElement : public HTMLElement {
  [[js::name("caption")]] HTMLTableCaptionElement *__caption;
  [[js::name("tHead")]] HTMLTableSectionElement *__tHead;
  [[js::name("tFoot")]] HTMLTableSectionElement *__tFoot;
  [[js::name("align")]] std::string __align;
  [[js::name("bgColor")]] std::string __bgColor;
  [[js::name("border")]] std::string __border;
  [[js::name("cellPadding")]] std::string __cellPadding;
  [[js::name("cellSpacing")]] std::string __cellSpacing;
  [[js::name("frame")]] std::string __frame;
  [[js::name("rules")]] std::string __rules;
  [[js::name("summary")]] std::string __summary;
  [[js::name("width")]] std::string __width;
  [[js::name("rows")]] js::Array<HTMLTableRowElement *> __rows;
  [[js::name("tBodies")]] js::Array<HTMLTableSectionElement *> __tBodies;
 public:
  inline HTMLTableCaptionElement *caption() const;
  void setCaption(HTMLTableCaptionElement *v) { __caption = v; }
  inline HTMLTableSectionElement *tHead() const;
  void setTHead(HTMLTableSectionElement *v) { __tHead = v; }
  inline HTMLTableSectionElement *tFoot() const;
  void setTFoot(HTMLTableSectionElement *v) { __tFoot = v; }
  inline js::Array<HTMLTableRowElement *> rows() const;
  inline js::Array<HTMLTableSectionElement *> tBodies() const;
  std::string align() const { return __align; }
  void setAlign(const char *v) { __align = v; }
  std::string bgColor() const { return __bgColor; }
  void setBgColor(const char *v) { __bgColor = v; }
  std::string border() const { return __border; }
  void setBorder(const char *v) { __border = v; }
  std::string cellPadding() const { return __cellPadding; }
  void setCellPadding(const char *v) { __cellPadding = v; }
  std::string cellSpacing() const { return __cellSpacing; }
  void setCellSpacing(const char *v) { __cellSpacing = v; }
  std::string frame() const { return __frame; }
  void setFrame(const char *v) { __frame = v; }
  std::string rules() const { return __rules; }
  void setRules(const char *v) { __rules = v; }
  std::string summary() const { return __summary; }
  void setSummary(const char *v) { __summary = v; }
  std::string width() const { return __width; }
  void setWidth(const char *v) { __width = v; }
  HTMLTableCaptionElement *createCaption();
  void deleteCaption();
  HTMLTableSectionElement *createTHead();
  void deleteTHead();
  HTMLTableSectionElement *createTFoot();
  void deleteTFoot();
  HTMLTableSectionElement *createTBody();
  HTMLTableRowElement *insertRow(int index = -1);
  void deleteRow(int index);
};

}  // extern "JS"
}  // namespace dom
