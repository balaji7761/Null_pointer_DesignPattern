
#include "VehicleFactory.h"
#include <memory>

int main() {
    std::unique_ptr<Vehicle> v1(VehicleFactory::getVehicle("car"));
    v1->drive();

    std::unique_ptr<Vehicle> v2(VehicleFactory::getVehicle("bike"));
    v2->drive();

    std::unique_ptr<Vehicle> v3(VehicleFactory::getVehicle("truck")); // unknown type
    v3->drive();

    return 0;
}
