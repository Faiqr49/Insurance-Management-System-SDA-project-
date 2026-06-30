// Implements the menu controller and delegates work to smaller service classes.
#include "MenuController.h"
#include <iostream>
using namespace std;

// Handles the reports submenu without mixing report logic into the main menu loop.
void MenuController::openReportsMenu() {
    int choice;
    display.showReportsMenu();
    cin >> choice;

    if (choice == 1) {
        reports.showPendingClaims();
    }
    else if (choice == 2) {
        reports.showInspectionReports();
    }
    else if (choice == 3) {
        int customerId;
        cout << "Enter Customer ID: ";
        cin >> customerId;
        reports.showCustomerClaimHistory(customerId);
    }
    else if (choice == 4) {
        string month;
        cout << "Enter Month (MM/YYYY): ";
        cin >> month;
        reports.showNewCustomersByMonth(month);
    }
    else if (choice == 5) {
        reports.showRegisteredWorkshops();
    }
    else if (choice == 6) {
        reports.showStaffList();
    }
    else {
        cout << "Invalid report option.\n";
    }
}

// Sends each main menu choice to the service responsible for that feature.
void MenuController::handleMainChoice(int choice) {
    if (choice == 1) {
        registration.registerCustomer(records);
    }
    else if (choice == 2) {
        registration.registerVehicle(records);
    }
    else if (choice == 3) {
        registration.createPolicy(records);
    }
    else if (choice == 4) {
        claims.fileClaim(records, reports);
    }
    else if (choice == 5) {
        claims.submitInspection(records);
    }
    else if (choice == 6) {
        claims.decideClaim(records);
    }
    else if (choice == 7) {
        registration.registerWorkshop(records);
    }
    else if (choice == 8) {
        registration.registerStaff(records);
    }
    else if (choice == 9) {
        openReportsMenu();
    }
    else if (choice != 10) {
        cout << "Invalid menu option.\n";
    }
}

// Runs the main application loop until the user chooses Exit.
void MenuController::run() {
    int choice;

    do {
        display.showMainMenu();
        cin >> choice;
        handleMainChoice(choice);
    } while (choice != 10);

    cout << "System closed.\n";
}
