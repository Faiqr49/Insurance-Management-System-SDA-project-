#pragma once
#include <string>
using namespace std;

// Represents an insurance policy issued for a vehicle.
class InsurancePolicy {
private:
    int planId;
    int coveredVehicleId;
    string coverageType;
    double yearlyPremium;
    string validUntil;

public:
    InsurancePolicy();
    InsurancePolicy(int, int, string, double, string);

    void setPolicy(int, int, string, double, string);

    int getPlanId();
    int getCoveredVehicleId();
    string getCoverageType();
    double getYearlyPremium();
    string getValidUntil();
};
