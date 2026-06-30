// Implements the InsurancePolicy entity class.
#include "InsurancePolicy.h"

InsurancePolicy::InsurancePolicy()
    : planId(0), coveredVehicleId(0), coverageType(""), yearlyPremium(0.0), validUntil("") {
}

InsurancePolicy::InsurancePolicy(int id, int vehicleId, string type, double premium, string validity)
    : planId(id), coveredVehicleId(vehicleId), coverageType(type), yearlyPremium(premium), validUntil(validity) {
}

void InsurancePolicy::setPolicy(int id, int vehicleId, string type, double premium, string validity) {
    planId = id;
    coveredVehicleId = vehicleId;
    coverageType = type;
    yearlyPremium = premium;
    validUntil = validity;
}

int InsurancePolicy::getPlanId() { return planId; }
int InsurancePolicy::getCoveredVehicleId() { return coveredVehicleId; }
string InsurancePolicy::getCoverageType() { return coverageType; }
double InsurancePolicy::getYearlyPremium() { return yearlyPremium; }
string InsurancePolicy::getValidUntil() { return validUntil; }
