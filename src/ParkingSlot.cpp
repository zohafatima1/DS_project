#include "ParkingSlot.h"

ParkingSlot::ParkingSlot()
    : slotID(-1), zoneID('X'), isAvailable(true) {}

ParkingSlot::ParkingSlot(int id, char zone)
    : slotID(id), zoneID(zone), isAvailable(true) {}

int ParkingSlot::getSlotID() const {
    return slotID;
}

char ParkingSlot::getZoneID() const {
    return zoneID;
}

bool ParkingSlot::isFree() const {
    return isAvailable;
}

void ParkingSlot::allocate() {
    isAvailable = false;
}

void ParkingSlot::release() {
    isAvailable = true;
}
