#ifndef PARKINGSYSTEM_H
#define PARKINGSYSTEM_H

#include "Zone.h"
#include "ParkingRequest.h"
#include "RollbackManager.h"

class ParkingSystem {
private:
    Zone zones[3];
    int zoneCount;

    ParkingRequest* queue[10];
    int front, rear;

    RollbackManager rollback;

public:
    ParkingSystem();

    void addZone(const Zone& z);
    void addRequest(ParkingRequest* r);
    void allocateNext();
    void rollbackLast();
};

#endif
