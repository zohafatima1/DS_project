#include "ParkingArea.h"

ParkingArea::ParkingArea() : slotCount(0) {}

void ParkingArea::addSlot(const ParkingSlot& slot) {
    if (slotCount < 5) {
        slots[slotCount++] = slot;
    }
}

ParkingSlot* ParkingArea::getSlots() {
    return slots;
}

int ParkingArea::getSlotCount() const {
    return slotCount;
}
