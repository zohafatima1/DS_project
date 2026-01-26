#include "AllocationEngine.h"
#include <iostream>

bool AllocationEngine::allocate(
    ParkingRequest& request,
    Zone zones[],
    int zoneCount,
    RollbackManager& rollback
) {
    // Preferred zone first
    for (int z = 0; z < zoneCount; z++) {
        if (zones[z].getZoneID() == request.getZone()) {
            ParkingSlot* slots = zones[z].getArea().getSlots();
            int count = zones[z].getArea().getSlotCount();

            for (int i = 0; i < count; i++) {
                if (slots[i].isFree()) {
                    slots[i].allocate();
                    rollback.push(slots[i].getSlotID());
                    request.setState(ALLOCATED);

                    std::cout << "Slot S" << slots[i].getSlotID()
                              << " allocated in Zone "
                              << zones[z].getZoneID() << std::endl;
                    return true;
                }
            }
        }
    }

    // Cross-zone
    for (int z = 0; z < zoneCount; z++) {
        ParkingSlot* slots = zones[z].getArea().getSlots();
        int count = zones[z].getArea().getSlotCount();

        for (int i = 0; i < count; i++) {
            if (slots[i].isFree()) {
                slots[i].allocate();
                rollback.push(slots[i].getSlotID());
                request.setState(ALLOCATED);

                std::cout << "Slot S" << slots[i].getSlotID()
                          << " allocated in Zone "
                          << zones[z].getZoneID()
                          << " (Penalty Applied)" << std::endl;
                return true;
            }
        }
    }

    return false;
}
