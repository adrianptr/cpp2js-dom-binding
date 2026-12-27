// ProcessingInstruction — part of <webapi/core>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ProcessingInstruction : public CharacterData {
  [[js::name("target")]] std::string __target;
 public:
  std::string target() const { return __target; }
};

}  // extern "JS"
}  // namespace dom
