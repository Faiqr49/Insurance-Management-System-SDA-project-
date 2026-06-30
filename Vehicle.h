#pragma once
#include <string>
using namespace std;

// Represents a vehicle registered under a customer.
class Vehicle {
private:
    int autoId;
    int ownerId;
    string autoModel;

public:
    Vehicle();
    Vehicle(int, int, string);

    void setVehicle(int, int, string);

    int getAutoId();
    int getOwnerId();
    string getAutoModel();
};
