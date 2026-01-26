#include "Vehicle.h"

Vehicle::Vehicle() : vehicleID(-1), preferredZone('X') {}

Vehicle::Vehicle(int id, char zone)
    : vehicleID(id), preferredZone(zone) {}

int Vehicle::getVehicleID() const {
    return vehicleID;
}

char Vehicle::getPreferredZone() const {
    return preferredZone;
}
