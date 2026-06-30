#pragma once

// MenuDisplayService prints menu screens only.
// Keeping display text here lowers the size and complexity of MenuController.
class MenuDisplayService {
public:
    // Shows the main application menu.
    void showMainMenu();

    // Shows the reports submenu.
    void showReportsMenu();
};
