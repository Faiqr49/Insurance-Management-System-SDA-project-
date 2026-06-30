// Implements the Workshop entity class.
#include "Workshop.h"

Workshop::Workshop() : shopId(0), shopName(""), cityName("") {}

Workshop::Workshop(int id, string name, string city)
    : shopId(id), shopName(name), cityName(city) {
}

void Workshop::setWorkshop(int id, string name, string city) {
    shopId = id;
    shopName = name;
    cityName = city;
}

int Workshop::getShopId() { return shopId; }
string Workshop::getShopName() { return shopName; }
string Workshop::getCityName() { return cityName; }
