
#pragma once
#include "Vehicle.h"
#include <iostream>

class Bike : public Vehicle {
public:
    void drive() override {
        std::cout << "Driving a Bike" << std::endl;
    }
};
