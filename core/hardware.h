#pragma once

#include <string>
#include <optional>

class Control{
    public:
        std::optional<int> readBatteryPercent() const;
    
    private:
        std::optional<int> readIntFile(const std::string& path) const;
};