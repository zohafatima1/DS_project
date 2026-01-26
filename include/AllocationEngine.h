#ifndef ALLOCATIONENGINE_H
#define ALLOCATIONENGINE_H

#include "Zone.h"
#include "ParkingRequest.h"
#include "RollbackManager.h"

class AllocationEngine {
public:
    static bool allocate(
        ParkingRequest& request,
        Zone zones[],
        int zoneCount,
        RollbackManager& rollback
    );
};

#endif
