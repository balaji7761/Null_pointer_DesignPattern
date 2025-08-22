
#pragma once
#include <string>

class Vehicle {
public:
    virtual ~Vehicle() = default;
    virtual void drive() = 0;
};
