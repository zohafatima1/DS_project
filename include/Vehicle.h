#ifndef VEHICLE_H
#define VEHICLE_H

class Vehicle {
private:
    int vehicleID;
    char preferredZone;

public:
    Vehicle();
    Vehicle(int id, char zone);

    int getVehicleID() const;
    char getPreferredZone() const;
};

#endif
