// Implements the base Staff class.
#include "Staff.h"

Staff::Staff() : employeeId(0), employeeName(""), jobTitle("") {}

Staff::Staff(int id, string name, string role)
    : employeeId(id), employeeName(name), jobTitle(role) {
}

int Staff::getEmployeeId() { return employeeId; }
string Staff::getEmployeeName() { return employeeName; }
string Staff::getJobTitle() { return jobTitle; }
