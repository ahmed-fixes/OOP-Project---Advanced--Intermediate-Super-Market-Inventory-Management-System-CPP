#pragma once
#include "Person.h"
#include "Cart.h"  
#include "LoyaltyProgram.h"

class Customer : public Person
{
private:
    Cart* cart;
    LoyaltyProgram loyalty;

public:
    Customer();
    ~Customer();
    void input() override;
    void display() const override;
    void addToCart(int productID, int quantity);
    void removeFromCart(int productID);
    void viewCart() const;
    void checkout();
    void addLoyaltyPoints(int points);
    int getLoyaltyPoints() const;
    void clearCart();
    Cart* getCart() const;
};