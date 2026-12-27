// Navigator — part of <webapi/window>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class Navigator : public js::Reference {
  [[js::name("userAgent")]] std::string __userAgent;
  [[js::name("appName")]] std::string __appName;
  [[js::name("appVersion")]] std::string __appVersion;
  [[js::name("appCodeName")]] std::string __appCodeName;
  [[js::name("platform")]] std::string __platform;
  [[js::name("product")]] std::string __product;
  [[js::name("vendor")]] std::string __vendor;
  [[js::name("language")]] std::string __language;
  [[js::name("onLine")]] bool __onLine;
  [[js::name("cookieEnabled")]] bool __cookieEnabled;
  [[js::name("maxTouchPoints")]] double __maxTouchPoints;
  [[js::name("plugins")]] js::Value __plugins;
  [[js::name("mimeTypes")]] js::Value __mimeTypes;
  [[js::name("geolocation")]] Geolocation *__geolocation;
#ifdef __CPP2JS_TARGET_ES6__
  [[js::name("languages")]] js::Array<std::string> __languages;
  [[js::name("hardwareConcurrency")]] double __hardwareConcurrency;
  [[js::name("deviceMemory")]] double __deviceMemory;
  [[js::name("clipboard")]] Clipboard *__clipboard;
  [[js::name("mediaDevices")]] MediaDevices *__mediaDevices;
  [[js::name("serviceWorker")]] ServiceWorkerContainer *__serviceWorker;
  [[js::name("permissions")]] Permissions *__permissions;
  [[js::name("storage")]] StorageManager *__storage;
  [[js::name("wakeLock")]] WakeLock *__wakeLock;
  [[js::name("locks")]] LockManager *__locks;
#endif
 public:
  std::string userAgent() const { return __userAgent; }
  std::string appName() const { return __appName; }
  std::string appVersion() const { return __appVersion; }
  std::string appCodeName() const { return __appCodeName; }
  std::string platform() const { return __platform; }
  std::string product() const { return __product; }
  std::string vendor() const { return __vendor; }
  std::string language() const { return __language; }
  bool onLine() const { return __onLine; }
  bool cookieEnabled() const { return __cookieEnabled; }
  int maxTouchPoints() const { return (int)__maxTouchPoints; }
  inline Geolocation *geolocation() const;
  js::Value plugins() const { return __plugins; }
  js::Value mimeTypes() const { return __mimeTypes; }
  bool javaEnabled() const;
#ifdef __CPP2JS_TARGET_ES6__
  inline Clipboard *clipboard() const;
  inline MediaDevices *mediaDevices() const;
  inline ServiceWorkerContainer *serviceWorker() const;
  inline Permissions *permissions() const;
  inline StorageManager *storage() const;
  inline WakeLock *wakeLock() const;
  inline LockManager *locks() const;
  js::Array<std::string> languages() const { return __languages; }
  int hardwareConcurrency() const { return (int)__hardwareConcurrency; }
  double deviceMemory() const { return __deviceMemory; }
  js::Promise<js::Value> share(const js::Object &data);
  bool canShare(const js::Object &data) const;
  bool sendBeacon(const char *url);
  bool sendBeacon(const char *url, const char *data);
  bool sendBeacon(const char *url, Blob *data);
  bool sendBeacon(const char *url, FormData *data);
  bool vibrate(int milliseconds);
  bool vibrate(const js::Array<int> &pattern);
  js::Promise<BatteryManager *> getBattery();
  js::Array<Gamepad *> getGamepads() const;
#endif
};

}  // extern "JS"
}  // namespace dom
