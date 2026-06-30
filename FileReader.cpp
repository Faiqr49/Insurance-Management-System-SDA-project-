// Implements all file read operations for saved text records.
#include "FileReader.h"
#include <fstream>
using namespace std;

// Loads customers from customers.txt into the provided fixed-size array.
int FileReader::loadCustomers(Customer list[], int limit) {
    ifstream file("customers.txt");
    int count = 0;
    int id;
    string name, phone, month;

    // Stop reading when the file ends or the array limit is reached.
    while (count < limit && file >> id >> name >> phone >> month) {
        list[count].setCustomer(id, name, phone, month);
        count++;
    }

    return count;
}

// Loads vehicle records and keeps the customer-owner relationship from file.
int FileReader::loadVehicles(Vehicle list[], int limit) {
    ifstream file("vehicles.txt");
    int count = 0;
    int id, customerId;
    string model;

    // Each line contains: vehicle id, customer id, and model name.
    while (count < limit && file >> id >> customerId >> model) {
        list[count].setVehicle(id, customerId, model);
        count++;
    }

    return count;
}

// Loads policy records linked to registered vehicles.
int FileReader::loadPolicies(InsurancePolicy list[], int limit) {
    ifstream file("policies.txt");
    int count = 0;
    int id, vehicleId;
    string type, validity;
    double premium;

    // Each valid row is converted back into an InsurancePolicy object.
    while (count < limit && file >> id >> vehicleId >> type >> premium >> validity) {
        list[count].setPolicy(id, vehicleId, type, premium, validity);
        count++;
    }

    return count;
}

// Loads registered workshops used during claim repair validation.
int FileReader::loadWorkshops(Workshop list[], int limit) {
    ifstream file("workshops.txt");
    int count = 0;
    int id;
    string name, city;

    // Workshop records are read in the same order in which they were saved.
    while (count < limit && file >> id >> name >> city) {
        list[count].setWorkshop(id, name, city);
        count++;
    }

    return count;
}

// Loads all claim records, including pending, approved, and rejected claims.
int FileReader::loadClaims(ClaimRecord list[], int limit) {
    ifstream file("claims.txt");
    int count = 0;
    int id, customerId, vehicleId, workshopId;
    string state;
    double amount;

    // The claim state is stored as text so manager decisions can be rewritten later.
    while (count < limit && file >> id >> customerId >> vehicleId >> workshopId >> state >> amount) {
        list[count].setClaimRecord(id, customerId, vehicleId, workshopId, state, amount);
        count++;
    }

    return count;
}

// Loads inspection reports submitted by survey officers.
int FileReader::loadInspections(InspectionReport list[], int limit) {
    ifstream file("inspections.txt");
    int count = 0;
    int id, claimId;
    string report;

    // Each inspection is connected to a claim through claimId.
    while (count < limit && file >> id >> claimId >> report) {
        list[count].setInspectionReport(id, claimId, report);
        count++;
    }

    return count;
}

// Loads staff records for reporting and duplicate ID checks.
int FileReader::loadStaff(Staff list[], int limit) {
    ifstream file("staff.txt");
    int count = 0;
    int id;
    string name, role;

    // Staff objects are rebuilt from simple space-separated text fields.
    while (count < limit && file >> id >> name >> role) {
        list[count] = Staff(id, name, role);
        count++;
    }

    return count;
}
