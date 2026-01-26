#include "ParkingSystem.h"
#include "AllocationEngine.h"
#include <iostream>

ParkingSystem::ParkingSystem()
    : zoneCount(0), front(0), rear(0) {}

void ParkingSystem::addZone(const Zone& z) {
    zones[zoneCount++] = z;
}

void ParkingSystem::addRequest(ParkingRequest* r) {
    queue[rear++] = r;
}

void ParkingSystem::allocateNext() {
    if (front >= rear) {
        std::cout << "No pending requests\n";
        return;
    }

    AllocationEngine::allocate(
        *queue[front],
        zones,
        zoneCount,
        rollback
    );

    front++;
}

void ParkingSystem::rollbackLast() {
    RollbackRecord rec;
    if (!rollback.pop(rec)) {
        std::cout << "No allocation to rollback\n";
        return;
    }

    for (int z = 0; z < zoneCount; z++) {
        ParkingSlot* slots = zones[z].getArea().getSlots();
        int count = zones[z].getArea().getSlotCount();

        for (int i = 0; i < count; i++) {
            if (slots[i].getSlotID() == rec.slotID) {
                slots[i].release();
                std::cout << "Slot S" << rec.slotID
                          << " is now available\n";
                return;
            }
        }
    }
}
