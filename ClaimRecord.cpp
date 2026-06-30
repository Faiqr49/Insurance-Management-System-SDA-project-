// Implements the ClaimRecord transaction class.
#include "ClaimRecord.h"

// Creates an empty claim object for array initialization and temporary use.
ClaimRecord::ClaimRecord()
    : requestId(0), clientId(0), vehicleId(0), garageId(0), claimState(""), requestedAmount(0.0) {
}

// Creates a complete claim record with all required IDs, status, and amount.
ClaimRecord::ClaimRecord(int id, int customerId, int autoId, int shopId, string state, double amount)
    : requestId(id), clientId(customerId), vehicleId(autoId), garageId(shopId), claimState(state), requestedAmount(amount) {
}

// Updates all claim fields when a record is loaded from the claims file.
void ClaimRecord::setClaimRecord(int id, int customerId, int autoId, int shopId, string state, double amount) {
    requestId = id;
    clientId = customerId;
    vehicleId = autoId;
    garageId = shopId;
    claimState = state;
    requestedAmount = amount;
}

// Changes only the decision state, such as Pending, Approved, or Rejected.
void ClaimRecord::changeState(string state) {
    claimState = state;
}

// Returns the unique claim ID.
int ClaimRecord::getRequestId() { return requestId; }

// Returns the customer ID linked with this claim.
int ClaimRecord::getClientId() { return clientId; }

// Returns the vehicle ID linked with this claim.
int ClaimRecord::getVehicleId() { return vehicleId; }

// Returns the registered workshop ID selected for repair.
int ClaimRecord::getGarageId() { return garageId; }

// Returns the current status of the claim.
string ClaimRecord::getClaimState() { return claimState; }

// Returns the amount requested by the customer.
double ClaimRecord::getRequestedAmount() { return requestedAmount; }
