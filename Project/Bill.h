#pragma once
#include "Cart.h"
#include "DateTime.h"
#include "Product.h"

class Bill
{
private:
    float totalAmount;
    DateTime dateTime;
    Cart* cart = nullptr;
    void calculateTotal(const Cart& cart, const Product products[], int productCount);
    void applyDiscount(float& amount);

public:
    Bill();
    void setCart(Cart* c);
    void generateBill(const DateTime& dt, const Product products[], int productCount);
    void generateBill(const Cart& cart, const Product products[], int productCount);
    void displayBill() const;
    void setDateTime(const DateTime& dt);
    DateTime getDateTime() const;
    float getTotalAmount() const;
    void printBillHeader() const;
    void printBillFooter() const;
};