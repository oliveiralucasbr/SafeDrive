#include "safedrive/Radar.h"
#include "safedrive/SensorError.h"

double readRadarDistance(double rawValue) {
    if (rawValue < 0 || rawValue > 250) {
        throw SensorError("radar", "reading out of range");
    }
    return rawValue;
}