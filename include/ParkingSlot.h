#ifndef PARKINGSLOT_H
#define PARKINGSLOT_H

class ParkingSlot {
private:
    int slotID;
    char zoneID;
    bool isAvailable;

public:
    ParkingSlot();
    ParkingSlot(int id, char zone);

    int getSlotID() const;
    char getZoneID() const;
    bool isFree() const;

    void allocate();
    void release();
};

#endif
