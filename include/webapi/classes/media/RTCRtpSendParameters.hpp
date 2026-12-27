// RTCRtpSendParameters — part of <webapi/media>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// What a sender sends: change it and pass it to `setParameters`.
class RTCRtpSendParameters : public RTCRtpParameters {
  [[js::name("degradationPreference")]] js::Value __degradationPreference;
  [[js::name("encodings")]] js::Array<RTCRtpEncodingParameters *> __encodings;
  [[js::name("transactionId")]] std::string __transactionId;
 public:
  std::string degradationPreference() const { return __degradationPreference.isNull() || __degradationPreference.isUndefined() ? std::string() : __degradationPreference.toString(); }
  void setDegradationPreference(const std::string &v) { __degradationPreference = v; }
  js::Array<RTCRtpEncodingParameters *> encodings() const { return __encodings; }
  void setEncodings(const js::Array<RTCRtpEncodingParameters *> &v) { __encodings = v; }
  std::string transactionId() const { return __transactionId; }
  void setTransactionId(const std::string &v) { __transactionId = v; }
};

}  // extern "JS"
}  // namespace dom
