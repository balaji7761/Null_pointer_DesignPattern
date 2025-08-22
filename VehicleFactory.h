
#pragma once
#include <string>
#include "Vehicle.h"
#include "Car.h"
#include "Bike.h"
#include "NullVehicle.h"

class VehicleFactory {
public:
    static Vehicle* getVehicle(const std::string& type) {
        if (type == "car") return new Car();
        if (type == "bike") return new Bike();
        return new NullVehicle(); // instead of nullptr
    }
};
