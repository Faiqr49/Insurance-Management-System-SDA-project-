#include "MenuController.h"

// Main only starts the menu controller.
// This keeps the user interface separate from business and file-handling logic.
int main() {
    MenuController menu;
    menu.run();

    return 0;
}
