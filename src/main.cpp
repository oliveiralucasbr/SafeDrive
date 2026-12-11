#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

#include "safedrive/SensorError.h"
#include "safedrive/Radar.h"
#include "safedrive/Speed.h"

int main() {
    std::cout << "SafeDrive v0.1.0" << std::endl;
    std::cout << "Sistema de assistencia a conducao (simulacao)" << std::endl;

    std::vector<double> readings = { 45.5, -10, 300, 0, 250 };

    for (double value : readings) {
        try {
            double distance = readRadarDistance(value);
            std::cout << "Distance: " << distance << " m" << std::endl;
        }
        catch (const SensorError& e) {
            std::cout << "Sensor [" << e.sensor() << "] failed: " << e.what() << std::endl;
        }
    }

    std::vector<double> speeds = { 80, -5, 120, 350, 300 };

    for (double value : speeds) {
        try {
            double speed = readVehicleSpeed(value);
            std::cout << "Speed: " << speed << " km/h" << std::endl;
        }
        catch (const SensorError& e) {
            std::cout << "Sensor [" << e.sensor() << "] failed: " << e.what() << std::endl;
        }
    }
    return 0;
}