// Implements claim-related workflows for the insurance system.
#include "ClaimService.h"
#include "SurveyOfficer.h"
#include "BranchManager.h"
#include <iostream>
using namespace std;

// Creates a pending claim only when all linked records are valid.
void ClaimService::fileClaim(FileHandler& records, ReportService& reports) {
    int claimId, customerId, vehicleId, workshopId;
    double amount;

    cout << "Enter Claim ID: ";
    cin >> claimId;

    if (records.claimExists(claimId)) {
        cout << "Claim ID already exists.\n";
        return;
    }

    cout << "Enter Customer ID: ";
    cin >> customerId;

    if (!records.customerExists(customerId)) {
        cout << "Customer does not exist.\n";
        return;
    }

    cout << "Enter Vehicle ID: ";
    cin >> vehicleId;

    if (!records.vehicleExists(vehicleId)) {
        cout << "Vehicle does not exist.\n";
        return;
    }

    reports.showRegisteredWorkshops();

    cout << "Enter Registered Workshop ID: ";
    cin >> workshopId;

    if (!records.workshopExists(workshopId)) {
        cout << "Vehicle repair is allowed only at a registered workshop.\n";
        return;
    }

    cout << "Enter Claim Amount: ";
    cin >> amount;

    records.addClaim(ClaimRecord(claimId, customerId, vehicleId, workshopId, "Pending", amount));
    cout << "Claim filed successfully.\n";
}

// Creates an inspection report using the SurveyOfficer class.
void ClaimService::submitInspection(FileHandler& records) {
    int reportId, claimId;
    string reportText;

    cout << "Enter Inspection Report ID: ";
    cin >> reportId;

    if (records.inspectionExists(reportId)) {
        cout << "Inspection ID already exists.\n";
        return;
    }

    cout << "Enter Claim ID: ";
    cin >> claimId;

    if (!records.claimExists(claimId)) {
        cout << "Claim does not exist.\n";
        return;
    }

    cout << "Enter Report Text: ";
    cin >> reportText;

    SurveyOfficer officer;
    InspectionReport report = officer.prepareReport(reportId, claimId, reportText);
    records.addInspection(report);

    cout << "Inspection report submitted successfully.\n";
}

// Lets the branch manager approve or reject an inspected claim.
void ClaimService::decideClaim(FileHandler& records) {
    int claimId, decision;

    cout << "Enter Claim ID: ";
    cin >> claimId;

    if (!records.claimExists(claimId)) {
        cout << "Claim does not exist.\n";
        return;
    }

    if (!records.inspectionExistsForClaim(claimId)) {
        cout << "Claim cannot be approved or rejected before inspection.\n";
        return;
    }

    cout << "1. Approve\n";
    cout << "2. Reject\n";
    cout << "Enter Decision: ";
    cin >> decision;

    ClaimRecord tempClaim(claimId, 0, 0, 0, "Pending", 0);
    BranchManager manager;

    if (decision == 1) {
        manager.markApproved(tempClaim);
        records.updateClaimDecision(claimId, tempClaim.getClaimState());
        cout << "Claim approved.\n";
    }
    else if (decision == 2) {
        manager.markRejected(tempClaim);
        records.updateClaimDecision(claimId, tempClaim.getClaimState());
        cout << "Claim rejected.\n";
    }
    else {
        cout << "Invalid decision.\n";
    }
}
