// Implements customer, vehicle, policy, workshop, and staff workflows.
#include "RegistrationService.h"
#include <iostream>
using namespace std;

// Reads customer information and saves it when the customer ID is unique.
void RegistrationService::registerCustomer(FileHandler& records) {
    int id;
    string name, phone, month;

    cout << "Enter Customer ID: ";
    cin >> id;

    if (records.customerExists(id)) {
        cout << "Customer ID already exists.\n";
        return;
    }

    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter Phone: ";
    cin >> phone;
    cout << "Enter Registration Month (MM/YYYY): ";
    cin >> month;

    records.addCustomer(Customer(id, name, phone, month));
    cout << "Customer registered successfully.\n";
}

// Reads vehicle details and links the vehicle with an existing customer.
void RegistrationService::registerVehicle(FileHandler& records) {
    int vehicleId, customerId;
    string model;

    cout << "Enter Vehicle ID: ";
    cin >> vehicleId;

    if (records.vehicleExists(vehicleId)) {
        cout << "Vehicle ID already exists.\n";
        return;
    }

    cout << "Enter Customer ID: ";
    cin >> customerId;

    if (!records.customerExists(customerId)) {
        cout << "Customer does not exist. Register customer first.\n";
        return;
    }

    cout << "Enter Model: ";
    cin >> model;

    records.addVehicle(Vehicle(vehicleId, customerId, model));
    cout << "Vehicle registered successfully.\n";
}

// Reads policy data and saves it against an already registered vehicle.
void RegistrationService::createPolicy(FileHandler& records) {
    int policyId, vehicleId;
    string type, validity;
    double premium;

    cout << "Enter Policy ID: ";
    cin >> policyId;

    if (records.policyExists(policyId)) {
        cout << "Policy ID already exists.\n";
        return;
    }

    cout << "Enter Vehicle ID: ";
    cin >> vehicleId;

    if (!records.vehicleExists(vehicleId)) {
        cout << "Vehicle does not exist. Register vehicle first.\n";
        return;
    }

    cout << "Enter Policy Type: ";
    cin >> type;
    cout << "Enter Premium: ";
    cin >> premium;
    cout << "Enter Validity: ";
    cin >> validity;

    records.addPolicy(InsurancePolicy(policyId, vehicleId, type, premium, validity));
    cout << "Policy created successfully.\n";
}

// Saves workshop information after checking that the workshop ID is not repeated.
void RegistrationService::registerWorkshop(FileHandler& records) {
    int id;
    string name, city;

    cout << "Enter Workshop ID: ";
    cin >> id;

    if (records.workshopExists(id)) {
        cout << "Workshop ID already exists.\n";
        return;
    }

    cout << "Enter Workshop Name: ";
    cin >> name;
    cout << "Enter City: ";
    cin >> city;

    records.addWorkshop(Workshop(id, name, city));
    cout << "Workshop registered successfully.\n";
}

// Saves a staff member after verifying the ID is unique.
void RegistrationService::registerStaff(FileHandler& records) {
    int id;
    string name, role;

    cout << "Enter Staff ID: ";
    cin >> id;

    if (records.staffExists(id)) {
        cout << "Staff ID already exists.\n";
        return;
    }

    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter Role (SalesAgent/SurveyOfficer): ";
    cin >> role;

    records.addStaff(Staff(id, name, role));
    cout << "Staff registered successfully.\n";
}
