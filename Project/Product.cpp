#include "Product.h"
#include <iostream>
using namespace std;

Product::Product() : id(0), price(0.0f)
{
    name[0] = '\0';
}

Product::Product(int pid, const char* pname, float pprice, const DateTime& pExpiryDate) : id(pid), price(pprice), expiryDate(pExpiryDate)
{
    setName(pname);
}

void Product::setID(int pid)
{
    id = pid;
}

int Product::getID() const
{
    return id;
}

void Product::setName(const char* pname)
{
    myStrncpy(name, pname, sizeof(name));
}

const char* Product::getName() const
{
    return name;
}

void Product::setPrice(float pprice)
{
    price = pprice;
}

float Product::getPrice() const
{
    return price;
}

void Product::setExpiryDate(const DateTime& pExpiryDate)
{
    expiryDate = pExpiryDate;
}

DateTime Product::getExpiryDate() const
{
    return expiryDate;
}

bool Product::isExpired(const DateTime& currentDate) const
{
    return expiryDate < currentDate;
}

bool Product::matchesName(const char* pname) const
{
    int i = 0;
    while (name[i] != '\0' && pname[i] != '\0') {
        if (name[i] != pname[i])
            return false;
        i++;
    }
    return name[i] == pname[i];
}

void Product::printDetails() const
{
    cout << "ID: " << id << "\n";
    cout << "Name: " << name << "\n";
    cout << "Price: " << price << "\n";
    cout << "Expiry Date: ";
    expiryDate.print();
    cout << "\n";
}

void Product::updatePrice(float newPrice)
{
    price = newPrice;
}

int Product::daysToExpiry(const DateTime& currentDate) const
{
    int days = expiryDate.daysDifference(currentDate);
    return days;
}

void Product::myStrncpy(char* dest, const char* src, int destSize)
{
    if (!dest || !src || destSize <= 0) return;

    int i = 0;
    while (i < destSize - 1 && src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}