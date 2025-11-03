#pragma once
#include "Product.h"

class Cart
{
private:
    static const int MAX_ITEMS = 50;
    int productIDs[MAX_ITEMS];
    int quantities[MAX_ITEMS];
    int itemCount;

public:
    Cart();
    void addProduct(int productID, int quantity);
    void removeProduct(int productID);
    void viewCart() const;
    void clearCart();
    float calculateTotal(const Product products[], int productCount) const;
    int findProductIndex(int productID) const;
    bool isEmpty() const;
    void increaseQuantity(int productID, int quantity);
    void decreaseQuantity(int productID, int quantity);
    void printCartSummary() const;
    int getProductCount() const;
    int getProductIDAt(int index) const;
    int getProductQuantityAt(int index) const;
    float getProductPriceAt(int index, const Product products[], int productCount) const;
};