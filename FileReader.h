#pragma once
#include "Customer.h"
#include "Vehicle.h"
#include "InsurancePolicy.h"
#include "Workshop.h"
#include "ClaimRecord.h"
#include "InspectionReport.h"
#include "Staff.h"

// Reads records from text files.
// Uses fixed arrays instead of vector to keep the code simple and student-style.
class FileReader {
public:
    int loadCustomers(Customer list[], int limit);
    int loadVehicles(Vehicle list[], int limit);
    int loadPolicies(InsurancePolicy list[], int limit);
    int loadWorkshops(Workshop list[], int limit);
    int loadClaims(ClaimRecord list[], int limit);
    int loadInspections(InspectionReport list[], int limit);
    int loadStaff(Staff list[], int limit);
};
