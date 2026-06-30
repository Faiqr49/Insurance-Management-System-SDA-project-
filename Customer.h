#pragma once
#include <string>
using namespace std;

// Stores basic information about an insurance customer.
class Customer {
private:
    int clientId;
    string fullName;
    string phoneNumber;
    string signupMonth;

public:
    Customer();
    Customer(int, string, string, string);

    void setCustomer(int, string, string, string);

    int getClientId();
    string getFullName();
    string getPhoneNumber();
    string getSignupMonth();
};
