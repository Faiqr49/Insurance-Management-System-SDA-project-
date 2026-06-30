#pragma once
#include <string>
using namespace std;

// Stores a claim submitted against a damaged vehicle.
class ClaimRecord {
private:
    int requestId;
    int clientId;
    int vehicleId;
    int garageId;
    string claimState;
    double requestedAmount;

public:
    ClaimRecord();
    ClaimRecord(int, int, int, int, string, double);

    void setClaimRecord(int, int, int, int, string, double);
    void changeState(string);

    int getRequestId();
    int getClientId();
    int getVehicleId();
    int getGarageId();
    string getClaimState();
    double getRequestedAmount();
};
