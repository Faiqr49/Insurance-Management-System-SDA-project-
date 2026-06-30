#pragma once
#include "FileHandler.h"
#include "ReportService.h"
#include "RegistrationService.h"
#include "ClaimService.h"
#include "MenuDisplayService.h"

// MenuController now only controls the main menu flow.
// Business workflows are delegated to service classes to reduce complexity.
class MenuController {
private:
    FileHandler records;             // Handles saved records and validation
    ReportService reports;           // Handles reporting screens
    RegistrationService registration; // Handles registration workflows
    ClaimService claims;             // Handles claim workflows
    MenuDisplayService display;      // Handles menu printing

    // Routes the selected report option to ReportService.
    void openReportsMenu();

    // Routes the selected main menu option to the correct service.
    void handleMainChoice(int choice);

public:
    // Starts the application menu loop.
    void run();
};
