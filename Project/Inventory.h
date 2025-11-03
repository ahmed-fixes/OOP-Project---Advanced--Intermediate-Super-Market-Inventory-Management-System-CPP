#pragma once
#include "Product.h"
#include "DateTime.h"

class Inventory
{
private:
    static const int MAX_PRODUCTS = 100;
    Product products[MAX_PRODUCTS];
    int productCount;

public:
    Inventory();
    Product* getProductsArray();
    bool addProduct(const Product& product);
    bool removeProduct(int productID);
    Product* searchByID(int productID);
    void displayProducts() const;
    bool editProduct(int productID, const Product& updatedProduct);
    int getProductCount() const;
    void clearInventory();
    bool isFull() const;
    void printInventorySummary() const;
    void applyDiscountToNearExpiry(float discountPercent, const DateTime& currentDate);
};