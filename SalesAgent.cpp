// Implements the SalesAgent derived class.
#include "SalesAgent.h"

SalesAgent::SalesAgent() : Staff() {}

SalesAgent::SalesAgent(int id, string name, string role)
    : Staff(id, name, role) {
}
