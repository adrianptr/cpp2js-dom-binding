// ErrorEvent — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ErrorEvent : public Event {
  [[js::name("message")]] std::string __message;
  [[js::name("filename")]] std::string __filename;
  [[js::name("lineno")]] double __lineno;
  [[js::name("colno")]] double __colno;
  [[js::name("error")]] js::Value __error;
 public:
  std::string message() const { return __message; }
  std::string fileName() const { return __filename; }
  int lineno() const { return (int)__lineno; }
  int colno() const { return (int)__colno; }
  js::Value error() const { return __error; }
};

}  // extern "JS"
}  // namespace dom
