#pragma once
#include "DateTime.h"

class Product
{
private:
    int id;
    char name[50];
    float price;
    DateTime expiryDate;

public:
    Product();
    Product(int pid, const char* pname, float pprice, const DateTime& pExpiryDate);
    void setID(int pid);
    int getID() const;
    void setName(const char* pname);
    const char* getName() const;
    void setPrice(float pprice);
    float getPrice() const;
    void setExpiryDate(const DateTime& pExpiryDate);
    DateTime getExpiryDate() const;
    bool isExpired(const DateTime& currentDate) const;
    void printDetails() const;
    void updatePrice(float newPrice);
    int daysToExpiry(const DateTime& currentDate) const;
    void myStrncpy(char* dest, const char* src, int destSize);
    bool matchesName(const char* pname) const;
};