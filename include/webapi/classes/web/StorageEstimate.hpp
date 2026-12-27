// StorageEstimate — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// The space used and available, in bytes.
class StorageEstimate : public js::Reference {
  [[js::name("quota")]] double __quota;
  [[js::name("usage")]] double __usage;
 public:
  double quota() const { return __quota; }
  void setQuota(double v) { __quota = v; }
  double usage() const { return __usage; }
  void setUsage(double v) { __usage = v; }
};

}  // extern "JS"
}  // namespace dom
