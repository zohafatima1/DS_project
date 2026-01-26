#ifndef PARKINGAREA_H
#define PARKINGAREA_H

#include "ParkingSlot.h"

class ParkingArea {
private:
    ParkingSlot slots[5];
    int slotCount;

public:
    ParkingArea();

    void addSlot(const ParkingSlot& slot);
    ParkingSlot* getSlots();
    int getSlotCount() const;
};

#endif
