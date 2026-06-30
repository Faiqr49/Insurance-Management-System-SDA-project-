#pragma once
#include "Staff.h"

// Represents sales staff responsible for customer and policy registration.
class SalesAgent : public Staff {
public:
    SalesAgent();
    SalesAgent(int, string, string);
};
