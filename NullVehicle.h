
#pragma once
#include "Vehicle.h"
#include <iostream>

class NullVehicle : public Vehicle {
public:
    void drive() override {
        std::cout << "Doing nothing (Null Vehicle)" << std::endl;
    }
};
