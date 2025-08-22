
# Null Object Design Pattern — Vehicle Example (C++)

This repo demonstrates the **Null Object** pattern using a Vehicle example.

## Idea
- `Vehicle` is an abstract class (interface).
- `Car` and `Bike` are concrete implementations.
- `NullVehicle` is a **do-nothing** implementation of `Vehicle`.
- `VehicleFactory` creates appropriate objects. If no match, it returns a `NullVehicle` instead of `nullptr`.

## Build & Run
```bash
g++ -std=c++17 *.cpp -o vehicle_demo
./vehicle_demo
```

## Expected Output
```
Driving a Car
Driving a Bike
Doing nothing (Null Vehicle)
```
