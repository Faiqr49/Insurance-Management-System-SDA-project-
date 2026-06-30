#pragma once
#include "ClaimRecord.h"

// Represents the manager who approves or rejects claims.
class BranchManager {
public:
    void markApproved(ClaimRecord& claim);
    void markRejected(ClaimRecord& claim);
};
