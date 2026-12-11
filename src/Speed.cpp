#include "safedrive/Speed.h"
#include "safedrive/SensorError.h"

double readVehicleSpeed(double rawValue) {
    if (rawValue < 0 || rawValue > 300) {
        throw SensorError("speed", "reading out of range");
    }
    return rawValue;
}