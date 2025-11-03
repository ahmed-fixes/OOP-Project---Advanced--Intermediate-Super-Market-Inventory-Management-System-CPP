#include "Bill.h"
#include <iostream>
using namespace std;

Bill::Bill() : totalAmount(0.0f), cart(nullptr)
{
    dateTime.setCurrentDateTime();
}

void Bill::setCart(Cart* c)
{
    cart = c;
}

void Bill::generateBill(const DateTime& dt, const Product products[], int productCount)
{
    dateTime = dt;
    totalAmount = 0.0f;
    if (cart)
    {
        totalAmount = cart->calculateTotal(products, productCount);
        applyDiscount(totalAmount);
    }
}

void Bill::generateBill(const Cart& cart, const Product products[], int productCount)
{
    totalAmount = 0.0f;
    calculateTotal(cart, products, productCount);
    applyDiscount(totalAmount);
    dateTime.setCurrentDateTime();
}

void Bill::calculateTotal(const Cart& cart, const Product products[], int productCount)
{
    int count = cart.getProductCount();
    for (int i = 0; i < count; ++i)
    {
        totalAmount = totalAmount + cart.getProductPriceAt(i, products, productCount) * cart.getProductQuantityAt(i);
    }
}

void Bill::applyDiscount(float& amount)
{
    if (amount > 1000.0f)
    {
        amount = amount * 0.9f;
    }
}

void Bill::displayBill() const
{
    printBillHeader();
    cout << "Total Amount: " << totalAmount << "\n";
    printBillFooter();
}

void Bill::printBillHeader() const
{
    cout << "----- Supermarket Bill -----\n";
    cout << "Date/Time: ";
    dateTime.display();
    cout << "\n----------------------------\n";
}

void Bill::printBillFooter() const
{
    cout << "Thank you for shopping with us!\n";
    cout << "----------------------------\n";
}

void Bill::setDateTime(const DateTime& dt)
{
    dateTime = dt;
}

DateTime Bill::getDateTime() const
{
    return dateTime;
}

float Bill::getTotalAmount() const
{
    return totalAmount;
}