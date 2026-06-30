#pragma once
#include "FileHandler.h"
#include "ReportService.h"

// ClaimService handles claim filing, inspection submission, and claim decisions.
// Separating these workflows reduces the decision complexity inside MenuController.
class ClaimService {
public:
    // Files a new claim after validating customer, vehicle, and workshop records.
    void fileClaim(FileHandler& records, ReportService& reports);

    // Submits an inspection report for an existing claim.
    void submitInspection(FileHandler& records);

    // Approves or rejects a claim after inspection has been submitted.
    void decideClaim(FileHandler& records);
};
