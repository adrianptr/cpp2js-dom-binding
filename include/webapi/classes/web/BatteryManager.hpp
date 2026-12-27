// BatteryManager — part of <webapi/web>: include that header, not this file.
#pragma once

namespace dom {
extern "JS" {

class BatteryManager : public EventTarget {
  [[js::name("charging")]] bool __charging;
  [[js::name("chargingTime")]] double __chargingTime;
  [[js::name("dischargingTime")]] double __dischargingTime;
  [[js::name("level")]] double __level;
  [[js::name("onchargingchange")]] EventHandler __onchargingchange;
  [[js::name("onlevelchange")]] EventHandler __onlevelchange;
 public:
  bool charging() const { return __charging; }
  double chargingTime() const { return __chargingTime; }
  double dischargingTime() const { return __dischargingTime; }
  double level() const { return __level; }
  void setOnChargingChange(const EventHandler &f) { __onchargingchange = f; }
  void setOnLevelChange(const EventHandler &f) { __onlevelchange = f; }
};

}  // extern "JS"
}  // namespace dom
