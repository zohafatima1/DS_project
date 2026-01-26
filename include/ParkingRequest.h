#ifndef PARKINGREQUEST_H
#define PARKINGREQUEST_H

enum RequestState {
    REQUESTED,
    ALLOCATED,
    CANCELLED
};

class ParkingRequest {
private:
    int vehicleID;
    char preferredZone;
    RequestState state;

public:
    ParkingRequest();
    ParkingRequest(int id, char zone);

    int getVehicleID() const;
    char getZone() const;
    RequestState getState() const;

    void setState(RequestState s);
};

#endif
