#pragma once
#include <string>
using namespace std;

// Base class for employees of the insurance company.
class Staff {
protected:
    int employeeId;
    string employeeName;
    string jobTitle;

public:
    Staff();
    Staff(int, string, string);

    int getEmployeeId();
    string getEmployeeName();
    string getJobTitle();
};
