// ValidityState — part of <webapi/html>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class ValidityState : public js::Reference {
  [[js::name("valueMissing")]] bool __valueMissing;
  [[js::name("typeMismatch")]] bool __typeMismatch;
  [[js::name("patternMismatch")]] bool __patternMismatch;
  [[js::name("tooLong")]] bool __tooLong;
  [[js::name("rangeUnderflow")]] bool __rangeUnderflow;
  [[js::name("rangeOverflow")]] bool __rangeOverflow;
  [[js::name("stepMismatch")]] bool __stepMismatch;
  [[js::name("badInput")]] bool __badInput;
  [[js::name("customError")]] bool __customError;
  [[js::name("valid")]] bool __valid;
 public:
  bool valueMissing() const { return __valueMissing; }
  bool typeMismatch() const { return __typeMismatch; }
  bool patternMismatch() const { return __patternMismatch; }
  bool tooLong() const { return __tooLong; }
  bool rangeUnderflow() const { return __rangeUnderflow; }
  bool rangeOverflow() const { return __rangeOverflow; }
  bool stepMismatch() const { return __stepMismatch; }
  bool badInput() const { return __badInput; }
  bool customError() const { return __customError; }
  bool valid() const { return __valid; }
};

}  // extern "JS"
}  // namespace dom
