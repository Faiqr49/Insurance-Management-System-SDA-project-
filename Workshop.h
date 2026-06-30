#pragma once
#include <string>
using namespace std;

// Represents a registered repair workshop.
class Workshop {
private:
    int shopId;
    string shopName;
    string cityName;

public:
    Workshop();
    Workshop(int, string, string);

    void setWorkshop(int, string, string);

    int getShopId();
    string getShopName();
    string getCityName();
};
