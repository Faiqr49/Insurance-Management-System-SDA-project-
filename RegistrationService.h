#pragma once
#include "FileHandler.h"

// RegistrationService handles all registration and policy creation workflows.
// It keeps MenuController focused on routing menu choices only.
class RegistrationService {
public:
    // Registers a new customer after checking duplicate customer ID.
    void registerCustomer(FileHandler& records);

    // Registers a vehicle only if the owner customer already exists.
    void registerVehicle(FileHandler& records);

    // Creates a policy only if the related vehicle exists.
    void createPolicy(FileHandler& records);

    // Adds a repair workshop to the registered workshop list.
    void registerWorkshop(FileHandler& records);

    // Adds a staff member after checking duplicate staff ID.
    void registerStaff(FileHandler& records);
};
