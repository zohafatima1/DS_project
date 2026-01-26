#include "Zone.h"

Zone::Zone() : zoneID('X') {}

Zone::Zone(char id) : zoneID(id) {}

char Zone::getZoneID() const {
    return zoneID;
}

ParkingArea& Zone::getArea() {
    return area;
}
