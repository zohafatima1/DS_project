#ifndef ZONE_H
#define ZONE_H

#include "ParkingArea.h"

class Zone {
private:
    char zoneID;
    ParkingArea area;

public:
    Zone();
    Zone(char id);

    char getZoneID() const;
    ParkingArea& getArea();
};

#endif
