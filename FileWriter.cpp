// Implements all file write operations for the insurance system.
#include "FileWriter.h"
#include <fstream>
using namespace std;

// Appends a new customer record to customers.txt.
void FileWriter::storeCustomer(Customer customer) {
    ofstream file("customers.txt", ios::app);
    file << customer.getClientId() << " "
         << customer.getFullName() << " "
         << customer.getPhoneNumber() << " "
         << customer.getSignupMonth() << endl;
}

// Appends a vehicle record with its linked customer ID.
void FileWriter::storeVehicle(Vehicle vehicle) {
    ofstream file("vehicles.txt", ios::app);
    file << vehicle.getAutoId() << " "
         << vehicle.getOwnerId() << " "
         << vehicle.getAutoModel() << endl;
}

// Appends a policy record linked with a registered vehicle.
void FileWriter::storePolicy(InsurancePolicy policy) {
    ofstream file("policies.txt", ios::app);
    file << policy.getPlanId() << " "
         << policy.getCoveredVehicleId() << " "
         << policy.getCoverageType() << " "
         << policy.getYearlyPremium() << " "
         << policy.getValidUntil() << endl;
}

// Appends workshop details used for claim repair validation.
void FileWriter::storeWorkshop(Workshop workshop) {
    ofstream file("workshops.txt", ios::app);
    file << workshop.getShopId() << " "
         << workshop.getShopName() << " "
         << workshop.getCityName() << endl;
}

// Appends a newly filed claim as a pending transaction.
void FileWriter::storeClaim(ClaimRecord claim) {
    ofstream file("claims.txt", ios::app);
    file << claim.getRequestId() << " "
         << claim.getClientId() << " "
         << claim.getVehicleId() << " "
         << claim.getGarageId() << " "
         << claim.getClaimState() << " "
         << claim.getRequestedAmount() << endl;
}

// Appends an inspection report after the survey officer submits it.
void FileWriter::storeInspection(InspectionReport inspection) {
    ofstream file("inspections.txt", ios::app);
    file << inspection.getReportId() << " "
         << inspection.getRelatedClaimId() << " "
         << inspection.getFindingText() << endl;
}

// Appends a staff member to the staff text file.
void FileWriter::storeStaff(Staff staff) {
    ofstream file("staff.txt", ios::app);
    file << staff.getEmployeeId() << " "
         << staff.getEmployeeName() << " "
         << staff.getJobTitle() << endl;
}

// Rewrites all claims after a manager changes the status of one claim.
void FileWriter::rewriteClaimFile(ClaimRecord list[], int count) {
    ofstream file("claims.txt");

    // Rewriting preserves all claims and updates only the changed status value.
    for (int i = 0; i < count; i++) {
        file << list[i].getRequestId() << " "
             << list[i].getClientId() << " "
             << list[i].getVehicleId() << " "
             << list[i].getGarageId() << " "
             << list[i].getClaimState() << " "
             << list[i].getRequestedAmount() << endl;
    }
}
