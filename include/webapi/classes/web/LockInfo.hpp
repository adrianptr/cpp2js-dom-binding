// LockInfo — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// A lock of the Web Locks API.
class LockInfo : public js::Reference {
  [[js::name("clientId")]] js::Value __clientId;
  [[js::name("mode")]] js::Value __mode;
  [[js::name("name")]] js::Value __name;
 public:
  std::string clientId() const { return __clientId.isNull() || __clientId.isUndefined() ? std::string() : __clientId.toString(); }
  void setClientId(const std::string &v) { __clientId = v; }
  std::string mode() const { return __mode.isNull() || __mode.isUndefined() ? std::string() : __mode.toString(); }
  void setMode(const std::string &v) { __mode = v; }
  std::string name() const { return __name.isNull() || __name.isUndefined() ? std::string() : __name.toString(); }
  void setName(const std::string &v) { __name = v; }
};

}  // extern "JS"
}  // namespace dom
