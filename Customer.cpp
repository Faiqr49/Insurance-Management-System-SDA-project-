// Implements the Customer entity class.
#include "Customer.h"

Customer::Customer() : clientId(0), fullName(""), phoneNumber(""), signupMonth("") {}

Customer::Customer(int id, string name, string phone, string month)
    : clientId(id), fullName(name), phoneNumber(phone), signupMonth(month) {
}

void Customer::setCustomer(int id, string name, string phone, string month) {
    clientId = id;
    fullName = name;
    phoneNumber = phone;
    signupMonth = month;
}

int Customer::getClientId() { return clientId; }
string Customer::getFullName() { return fullName; }
string Customer::getPhoneNumber() { return phoneNumber; }
string Customer::getSignupMonth() { return signupMonth; }
