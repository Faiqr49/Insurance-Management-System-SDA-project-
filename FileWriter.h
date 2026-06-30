#pragma once
#include "Customer.h"
#include "Vehicle.h"
#include "InsurancePolicy.h"
#include "Workshop.h"
#include "ClaimRecord.h"
#include "InspectionReport.h"
#include "Staff.h"

// Writes records to text files.
class FileWriter {
public:
    void storeCustomer(Customer customer);
    void storeVehicle(Vehicle vehicle);
    void storePolicy(InsurancePolicy policy);
    void storeWorkshop(Workshop workshop);
    void storeClaim(ClaimRecord claim);
    void storeInspection(InspectionReport inspection);
    void storeStaff(Staff staff);

    void rewriteClaimFile(ClaimRecord list[], int count);
};
