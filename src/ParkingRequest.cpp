#include "ParkingRequest.h"

ParkingRequest::ParkingRequest()
    : vehicleID(-1), preferredZone('X'), state(REQUESTED) {}

ParkingRequest::ParkingRequest(int id, char zone)
    : vehicleID(id), preferredZone(zone), state(REQUESTED) {}

int ParkingRequest::getVehicleID() const {
    return vehicleID;
}

char ParkingRequest::getZone() const {
    return preferredZone;
}

RequestState ParkingRequest::getState() const {
    return state;
}

void ParkingRequest::setState(RequestState s) {
    state = s;
}
