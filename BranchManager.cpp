// Implements manager claim decisions.
#include "BranchManager.h"

void BranchManager::markApproved(ClaimRecord& claim) {
    claim.changeState("Approved");
}

void BranchManager::markRejected(ClaimRecord& claim) {
    claim.changeState("Rejected");
}
