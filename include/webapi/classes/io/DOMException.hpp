// DOMException — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// The error of a reader, a request or a transaction.
class DOMException : public js::Reference {
  [[js::name("code")]] int __code;
  [[js::name("message")]] std::string __message;
  [[js::name("name")]] std::string __name;
 public:
  int code() const { return __code; }
  void setCode(int v) { __code = v; }
  std::string message() const { return __message; }
  void setMessage(const std::string &v) { __message = v; }
  std::string name() const { return __name; }
  void setName(const std::string &v) { __name = v; }
};

}  // extern "JS"
}  // namespace dom
