// Implements reusable menu display screens.
#include "MenuDisplayService.h"
#include <iostream>
using namespace std;

// Prints all main system options before the user enters a choice.
void MenuDisplayService::showMainMenu() {
    cout << "\n===== Automobile Insurance Management System =====\n";
    cout << "1. Register Customer\n";
    cout << "2. Register Vehicle\n";
    cout << "3. Create Policy\n";
    cout << "4. File Claim\n";
    cout << "5. Submit Inspection Report\n";
    cout << "6. Approve/Reject Claim\n";
    cout << "7. Register Workshop\n";
    cout << "8. Register Staff\n";
    cout << "9. Reports\n";
    cout << "10. Exit\n";
    cout << "Enter choice: ";
}

// Prints report options separately from the main controller flow.
void MenuDisplayService::showReportsMenu() {
    cout << "\n--- Reports Menu ---\n";
    cout << "1. Pending Claims\n";
    cout << "2. Inspection Reports\n";
    cout << "3. Customer Claim History\n";
    cout << "4. New Customers In Month\n";
    cout << "5. Registered Workshops\n";
    cout << "6. Staff List\n";
    cout << "Enter choice: ";
}
