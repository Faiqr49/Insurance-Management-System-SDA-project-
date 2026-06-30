#pragma once
#include "FileReader.h"

const int REPORT_LIMIT = 200;

// ReportService is responsible for manager reports only.
// This keeps reporting separate from file validation and menu control.
class ReportService {
private:
    FileReader reader;  // Reads saved records for reporting

public:
    // Displays all pending claims.
    void showPendingClaims();

    // Displays all inspection reports.
    void showInspectionReports();

    // Displays previous claims made by a customer.
    void showCustomerClaimHistory(int customerId);

    // Displays customers registered in a selected month.
    void showNewCustomersByMonth(string month);

    // Displays registered workshops.
    void showRegisteredWorkshops();

    // Displays registered staff members.
    void showStaffList();
};
