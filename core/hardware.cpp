#include "hardware.h"
#include <fstream>

std::optional<int> Control::readIntFile(const std::string& path) const {
    std::ifstream file(path);
    if(!file){
        return std::nullopt;
    }
    int value;
    if (!(file >> value)) {
        return std::nullopt;
    }
    return value;
}

std::optional<int> Control::readBatteryPercent() const{
    return readIntFile("/sys/class/power_supply/BAT1");
}