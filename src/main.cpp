#include <iostream>
#include "ParkingSystem.h"
#include "Vehicle.h"
#include "ParkingRequest.h"

int main() {

    ParkingSystem system;

    Zone zoneA('A'), zoneB('B');

    zoneA.getArea().addSlot(ParkingSlot(1, 'A'));
    zoneA.getArea().addSlot(ParkingSlot(2, 'A'));
    zoneB.getArea().addSlot(ParkingSlot(3, 'B'));

    system.addZone(zoneA);
    system.addZone(zoneB);

    int choice;

    do {
        std::cout << "\n1. Add Parking Request\n";
        std::cout << "2. Allocate Parking\n";
        std::cout << "3. Rollback Allocation\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            int id;
            char zone;
            std::cout << "Enter Vehicle ID: V";
            std::cin >> id;
            std::cout << "Enter Preferred Zone: ";
            std::cin >> zone;

            ParkingRequest* req = new ParkingRequest(id, zone);
            system.addRequest(req);

            std::cout << "Vehicle V" << id
                      << " requested parking in Zone "
                      << zone << std::endl;
        }

        else if (choice == 2) {
            system.allocateNext();
        }

        else if (choice == 3) {
            system.rollbackLast();
        }

    } while (choice != 4);

    return 0;
}

//g++ src/*.cpp -I include -o parking.exe
//.\parking.exe