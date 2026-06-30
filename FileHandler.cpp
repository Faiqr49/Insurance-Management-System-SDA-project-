#include "FileHandler.h"

// Saves a customer record using FileWriter.
void FileHandler::addCustomer(Customer customer) {
    writer.storeCustomer(customer);
}

// Saves a vehicle record using FileWriter.
void FileHandler::addVehicle(Vehicle vehicle) {
    writer.storeVehicle(vehicle);
}

// Saves an insurance policy using FileWriter.
void FileHandler::addPolicy(InsurancePolicy policy) {
    writer.storePolicy(policy);
}

// Saves a registered workshop using FileWriter.
void FileHandler::addWorkshop(Workshop workshop) {
    writer.storeWorkshop(workshop);
}

// Saves a claim record using FileWriter.
void FileHandler::addClaim(ClaimRecord claim) {
    writer.storeClaim(claim);
}

// Saves an inspection report using FileWriter.
void FileHandler::addInspection(InspectionReport inspection) {
    writer.storeInspection(inspection);
}

// Saves a staff record using FileWriter.
void FileHandler::addStaff(Staff staff) {
    writer.storeStaff(staff);
}

// Checks whether a customer ID already exists.
bool FileHandler::customerExists(int id) {
    Customer list[MAX_RECORDS];
    int count = reader.loadCustomers(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getClientId() == id) {
            return true;
        }
    }

    return false;
}

// Checks whether a vehicle ID already exists.
bool FileHandler::vehicleExists(int id) {
    Vehicle list[MAX_RECORDS];
    int count = reader.loadVehicles(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getAutoId() == id) {
            return true;
        }
    }

    return false;
}

// Checks whether a policy ID already exists.
bool FileHandler::policyExists(int id) {
    InsurancePolicy list[MAX_RECORDS];
    int count = reader.loadPolicies(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getPlanId() == id) {
            return true;
        }
    }

    return false;
}

// Checks whether a workshop ID already exists.
bool FileHandler::workshopExists(int id) {
    Workshop list[MAX_RECORDS];
    int count = reader.loadWorkshops(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getShopId() == id) {
            return true;
        }
    }

    return false;
}

// Checks whether a claim ID already exists.
bool FileHandler::claimExists(int id) {
    ClaimRecord list[MAX_RECORDS];
    int count = reader.loadClaims(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getRequestId() == id) {
            return true;
        }
    }

    return false;
}

// Checks whether an inspection report ID already exists.
bool FileHandler::inspectionExists(int id) {
    InspectionReport list[MAX_RECORDS];
    int count = reader.loadInspections(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getReportId() == id) {
            return true;
        }
    }

    return false;
}

// Checks whether a staff ID already exists.
bool FileHandler::staffExists(int id) {
    Staff list[MAX_RECORDS];
    int count = reader.loadStaff(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getEmployeeId() == id) {
            return true;
        }
    }

    return false;
}

// Checks whether an inspection report exists for a claim.
bool FileHandler::inspectionExistsForClaim(int claimId) {
    InspectionReport list[MAX_RECORDS];
    int count = reader.loadInspections(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getRelatedClaimId() == claimId) {
            return true;
        }
    }

    return false;
}

// Updates claim status and rewrites the claims file.
void FileHandler::updateClaimDecision(int claimId, string status) {
    ClaimRecord list[MAX_RECORDS];
    int count = reader.loadClaims(list, MAX_RECORDS);

    for (int i = 0; i < count; i++) {
        if (list[i].getRequestId() == claimId) {
            list[i].changeState(status);
        }
    }

    writer.rewriteClaimFile(list, count);
}
