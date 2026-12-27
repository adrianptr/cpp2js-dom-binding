// SVGElement — part of <webapi/svg>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class SVGElement : public Element {
  [[js::name("xmlbase")]] std::string __xmlbase;
  [[js::name("onclick")]] EventHandler __onclick;
  [[js::name("ondblclick")]] EventHandler __ondblclick;
  [[js::name("onmousedown")]] EventHandler __onmousedown;
  [[js::name("onmouseup")]] EventHandler __onmouseup;
  [[js::name("onmousemove")]] EventHandler __onmousemove;
  [[js::name("onmouseover")]] EventHandler __onmouseover;
  [[js::name("onmouseout")]] EventHandler __onmouseout;
  [[js::name("onfocus")]] EventHandler __onfocus;
  [[js::name("onblur")]] EventHandler __onblur;
  [[js::name("onload")]] EventHandler __onload;
  [[js::name("className")]] SVGAnimatedString *__className;
  [[js::name("ownerSVGElement")]] SVGSVGElement *__ownerSVGElement;
  [[js::name("viewportElement")]] SVGElement *__viewportElement;
 public:
  std::string xmlbase() const { return __xmlbase; }
  void setXmlbase(const char *v) { __xmlbase = v; }
  inline SVGAnimatedString *className() const;
  inline SVGSVGElement *ownerSVGElement() const;
  inline SVGElement *viewportElement() const;
  void setOnClick(const EventHandler &f) { __onclick = f; }
  void setOnDblClick(const EventHandler &f) { __ondblclick = f; }
  void setOnMouseDown(const EventHandler &f) { __onmousedown = f; }
  void setOnMouseUp(const EventHandler &f) { __onmouseup = f; }
  void setOnMouseMove(const EventHandler &f) { __onmousemove = f; }
  void setOnMouseOver(const EventHandler &f) { __onmouseover = f; }
  void setOnMouseOut(const EventHandler &f) { __onmouseout = f; }
  void setOnFocus(const EventHandler &f) { __onfocus = f; }
  void setOnBlur(const EventHandler &f) { __onblur = f; }
  void setOnLoad(const EventHandler &f) { __onload = f; }
};

}  // extern "JS"
}  // namespace dom
