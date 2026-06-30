#pragma once
#include "FileReader.h"
#include "FileWriter.h"

const int MAX_RECORDS = 200;

// FileHandler is a facade between the menu layer and the file layer.
// It hides FileReader and FileWriter details from the user interface.
class FileHandler {
private:
    FileReader reader;   // Reads records from text files
    FileWriter writer;   // Writes records to text files

public:
    // Save operations
    void addCustomer(Customer customer);
    void addVehicle(Vehicle vehicle);
    void addPolicy(InsurancePolicy policy);
    void addWorkshop(Workshop workshop);
    void addClaim(ClaimRecord claim);
    void addInspection(InspectionReport inspection);
    void addStaff(Staff staff);

    // Validation operations
    bool customerExists(int id);
    bool vehicleExists(int id);
    bool policyExists(int id);
    bool workshopExists(int id);
    bool claimExists(int id);
    bool inspectionExists(int id);
    bool staffExists(int id);
    bool inspectionExistsForClaim(int claimId);

    // Updates claim status after manager decision
    void updateClaimDecision(int claimId, string status);
};
