#include "ReportService.h"
#include <iostream>
using namespace std;

// Generates a report of all claims that are still pending.
void ReportService::showPendingClaims() {
    ClaimRecord list[REPORT_LIMIT];
    int count = reader.loadClaims(list, REPORT_LIMIT);
    bool found = false;

    cout << "\n--- Pending Claims ---\n";

    for (int i = 0; i < count; i++) {
        if (list[i].getClaimState() == "Pending") {
            cout << "Claim ID: " << list[i].getRequestId()
                 << " Customer ID: " << list[i].getClientId()
                 << " Vehicle ID: " << list[i].getVehicleId()
                 << " Workshop ID: " << list[i].getGarageId()
                 << " Amount: " << list[i].getRequestedAmount() << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No pending claims found.\n";
    }
}

// Generates a report of all inspection reports submitted by surveyors.
void ReportService::showInspectionReports() {
    InspectionReport list[REPORT_LIMIT];
    int count = reader.loadInspections(list, REPORT_LIMIT);

    cout << "\n--- Inspection Reports ---\n";

    if (count == 0) {
        cout << "No inspection reports found.\n";
        return;
    }

    for (int i = 0; i < count; i++) {
        cout << "Inspection ID: " << list[i].getReportId()
             << " Claim ID: " << list[i].getRelatedClaimId()
             << " Report: " << list[i].getFindingText() << endl;
    }
}

// Generates a claim history report for a selected customer.
void ReportService::showCustomerClaimHistory(int customerId) {
    ClaimRecord list[REPORT_LIMIT];
    int count = reader.loadClaims(list, REPORT_LIMIT);
    bool found = false;

    cout << "\n--- Claim History for Customer " << customerId << " ---\n";

    for (int i = 0; i < count; i++) {
        if (list[i].getClientId() == customerId) {
            cout << "Claim ID: " << list[i].getRequestId()
                 << " Vehicle ID: " << list[i].getVehicleId()
                 << " Status: " << list[i].getClaimState()
                 << " Amount: " << list[i].getRequestedAmount() << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No claim history found.\n";
    }
}

// Generates a monthly report of newly registered customers.
void ReportService::showNewCustomersByMonth(string month) {
    Customer list[REPORT_LIMIT];
    int count = reader.loadCustomers(list, REPORT_LIMIT);
    bool found = false;

    cout << "\n--- New Customers in " << month << " ---\n";

    for (int i = 0; i < count; i++) {
        if (list[i].getSignupMonth() == month) {
            cout << "Customer ID: " << list[i].getClientId()
                 << " Name: " << list[i].getFullName()
                 << " Phone: " << list[i].getPhoneNumber() << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No customers found for this month.\n";
    }
}

// Displays all workshops registered with the insurance company.
void ReportService::showRegisteredWorkshops() {
    Workshop list[REPORT_LIMIT];
    int count = reader.loadWorkshops(list, REPORT_LIMIT);

    cout << "\n--- Registered Workshops ---\n";

    if (count == 0) {
        cout << "No workshops registered.\n";
        return;
    }

    for (int i = 0; i < count; i++) {
        cout << "Workshop ID: " << list[i].getShopId()
             << " Name: " << list[i].getShopName()
             << " Location: " << list[i].getCityName() << endl;
    }
}

// Displays all staff records saved in the staff file.
void ReportService::showStaffList() {
    Staff list[REPORT_LIMIT];
    int count = reader.loadStaff(list, REPORT_LIMIT);

    cout << "\n--- Staff List ---\n";

    if (count == 0) {
        cout << "No staff records found.\n";
        return;
    }

    for (int i = 0; i < count; i++) {
        cout << "Staff ID: " << list[i].getEmployeeId()
             << " Name: " << list[i].getEmployeeName()
             << " Role: " << list[i].getJobTitle() << endl;
    }
}
