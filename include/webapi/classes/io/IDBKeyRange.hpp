// IDBKeyRange — part of <webapi/io>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class IDBKeyRange : public js::Reference {
  [[js::name("lower")]] js::Value __lower;
  [[js::name("upper")]] js::Value __upper;
  [[js::name("lowerOpen")]] bool __lowerOpen;
  [[js::name("upperOpen")]] bool __upperOpen;
 public:
  js::Value lower() const { return __lower; }
  js::Value upper() const { return __upper; }
  bool lowerOpen() const { return __lowerOpen; }
  bool upperOpen() const { return __upperOpen; }
};

}  // extern "JS"
}  // namespace dom
