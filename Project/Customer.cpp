#include "Customer.h"
#include <iostream>
using namespace std;

Customer::Customer() : Person()
{
    cart = new Cart();
}

Customer::~Customer()
{
    delete cart;
}

void Customer::input()
{
    cout << "Enter Customer ID: ";
    int tempID;
    cin >> tempID;
    setID(tempID);
    cout << "Enter Customer Name: ";
    cin.ignore();
    char tempName[50];
    cin.getline(tempName, 50);
    setName(tempName);
}

void Customer::display() const
{
    cout << "Customer ID: " << getID() << ", Name: " << getName() << "\n";
}

void Customer::addToCart(int productID, int quantity)
{
    cart->addProduct(productID, quantity);
}

void Customer::removeFromCart(int productID)
{
    cart->removeProduct(productID);
}

void Customer::viewCart() const
{
    cart->viewCart();
}

void Customer::checkout()
{
    cart->clearCart();
    cout << "Checkout complete.\n";
}

void Customer::addLoyaltyPoints(int points)
{
    loyalty.addPoints(points);
}

int Customer::getLoyaltyPoints() const
{
    return loyalty.getPoints();
}

void Customer::clearCart()
{
    cart->clearCart();
}

Cart* Customer::getCart() const
{
    return cart;
}