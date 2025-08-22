
#pragma once
#include "Vehicle.h"
#include <iostream>

class Car : public Vehicle {
public:
    void drive() override {
        std::cout << "Driving a Car" << std::endl;
    }
};
