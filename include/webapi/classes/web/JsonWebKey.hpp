// JsonWebKey — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

// A key in the "jwk" format: `static_cast<JsonWebKey *>(value)`.
class JsonWebKey : public js::Reference {
  [[js::name("kty")]] js::Value __kty;
  [[js::name("alg")]] js::Value __alg;
  [[js::name("crv")]] js::Value __crv;
  [[js::name("d")]] js::Value __d;
  [[js::name("dp")]] js::Value __dp;
  [[js::name("dq")]] js::Value __dq;
  [[js::name("e")]] js::Value __e;
  [[js::name("ext")]] js::Value __ext;
  [[js::name("k")]] js::Value __k;
  [[js::name("key_ops")]] js::Value __keyOps;
  [[js::name("n")]] js::Value __n;
  [[js::name("p")]] js::Value __p;
  [[js::name("q")]] js::Value __q;
  [[js::name("qi")]] js::Value __qi;
  [[js::name("use")]] js::Value __use;
  [[js::name("x")]] js::Value __x;
  [[js::name("y")]] js::Value __y;
 public:
  std::string kty() const { return __kty.isNull() || __kty.isUndefined() ? std::string() : __kty.toString(); }
  void setKty(const std::string &v) { __kty = v; }
  std::string alg() const { return __alg.isNull() || __alg.isUndefined() ? std::string() : __alg.toString(); }
  void setAlg(const std::string &v) { __alg = v; }
  std::string crv() const { return __crv.isNull() || __crv.isUndefined() ? std::string() : __crv.toString(); }
  void setCrv(const std::string &v) { __crv = v; }
  std::string d() const { return __d.isNull() || __d.isUndefined() ? std::string() : __d.toString(); }
  void setD(const std::string &v) { __d = v; }
  std::string dp() const { return __dp.isNull() || __dp.isUndefined() ? std::string() : __dp.toString(); }
  void setDp(const std::string &v) { __dp = v; }
  std::string dq() const { return __dq.isNull() || __dq.isUndefined() ? std::string() : __dq.toString(); }
  void setDq(const std::string &v) { __dq = v; }
  std::string e() const { return __e.isNull() || __e.isUndefined() ? std::string() : __e.toString(); }
  void setE(const std::string &v) { __e = v; }
  js::Value ext() const { return __ext; }
  void setExt(const js::Value &v) { __ext = v; }
  std::string k() const { return __k.isNull() || __k.isUndefined() ? std::string() : __k.toString(); }
  void setK(const std::string &v) { __k = v; }
  js::Value keyOps() const { return __keyOps; }
  void setKeyOps(const js::Value &v) { __keyOps = v; }
  std::string n() const { return __n.isNull() || __n.isUndefined() ? std::string() : __n.toString(); }
  void setN(const std::string &v) { __n = v; }
  std::string p() const { return __p.isNull() || __p.isUndefined() ? std::string() : __p.toString(); }
  void setP(const std::string &v) { __p = v; }
  std::string q() const { return __q.isNull() || __q.isUndefined() ? std::string() : __q.toString(); }
  void setQ(const std::string &v) { __q = v; }
  std::string qi() const { return __qi.isNull() || __qi.isUndefined() ? std::string() : __qi.toString(); }
  void setQi(const std::string &v) { __qi = v; }
  std::string use() const { return __use.isNull() || __use.isUndefined() ? std::string() : __use.toString(); }
  void setUse(const std::string &v) { __use = v; }
  std::string x() const { return __x.isNull() || __x.isUndefined() ? std::string() : __x.toString(); }
  void setX(const std::string &v) { __x = v; }
  std::string y() const { return __y.isNull() || __y.isUndefined() ? std::string() : __y.toString(); }
  void setY(const std::string &v) { __y = v; }
};

}  // extern "JS"
}  // namespace dom
