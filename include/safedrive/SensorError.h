#pragma once

#include <stdexcept>
#include <string>

class SensorError : public std::runtime_error {
public:
    SensorError(const std::string& sensor, const std::string& message)
        : std::runtime_error(sensor + ": " + message), sensorName(sensor) {
    }

    const std::string& sensor() const {
        return sensorName;
    }

private:
    std::string sensorName;
};