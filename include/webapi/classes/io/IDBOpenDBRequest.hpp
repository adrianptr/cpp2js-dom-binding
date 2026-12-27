// IDBOpenDBRequest — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBOpenDBRequest : public IDBRequest {
  [[js::name("onupgradeneeded")]] UpgradeHandler __onupgradeneeded;
  [[js::name("onblocked")]] EventHandler __onblocked;
 public:
  void setOnUpgradeNeeded(const UpgradeHandler &f) { __onupgradeneeded = f; }
  void setOnBlocked(const EventHandler &f) { __onblocked = f; }
};

}  // extern "JS"
}  // namespace dom
