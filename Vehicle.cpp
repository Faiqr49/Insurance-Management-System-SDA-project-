// Implements the Vehicle entity class.
#include "Vehicle.h"

Vehicle::Vehicle() : autoId(0), ownerId(0), autoModel("") {}

Vehicle::Vehicle(int id, int customerId, string model)
    : autoId(id), ownerId(customerId), autoModel(model) {
}

void Vehicle::setVehicle(int id, int customerId, string model) {
    autoId = id;
    ownerId = customerId;
    autoModel = model;
}

int Vehicle::getAutoId() { return autoId; }
int Vehicle::getOwnerId() { return ownerId; }
string Vehicle::getAutoModel() { return autoModel; }
