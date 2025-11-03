#include "Inventory.h"
#include <iostream>
using namespace std;

Inventory::Inventory() : productCount(0)
{
}

bool Inventory::addProduct(const Product& product)
{
    if (productCount >= MAX_PRODUCTS)
    {
        cout << "Inventory full. Cannot add more products.\n";
        return false;
    }
    products[productCount++] = product;
    cout << "Product added successfully.\n";
    return true;
}

bool Inventory::removeProduct(int productID)
{
    for (int i = 0; i < productCount; i++)
    {
        if (products[i].getID() == productID)
        {
            for (int j = i; j < productCount - 1; j++)
            {
                products[j] = products[j + 1];
            }
            productCount--;
            cout << "Product removed successfully.\n";
            return true;
        }
    }
    cout << "Product ID " << productID << " not found.\n";
    return false;
}

Product* Inventory::searchByID(int productID)
{
    for (int i = 0; i < productCount; i++)
    {
        if (products[i].getID() == productID)
        {
            return &products[i];
        }
    }
    return nullptr;
}

void Inventory::displayProducts() const
{
    if (productCount == 0)
    {
        cout << "Inventory is empty.\n";
        return;
    }
    cout << "Products in Inventory:\n";
    for (int i = 0; i < productCount; i++)
    {
        products[i].printDetails();
        cout << "-------------------------\n";
    }
}

bool Inventory::editProduct(int productID, const Product& updatedProduct)
{
    Product* prod = searchByID(productID);
    if (!prod)
    {
        cout << "Product ID " << productID << " not found.\n";
        return false;
    }
    *prod = updatedProduct;
    cout << "Product updated successfully.\n";
    return true;
}

int Inventory::getProductCount() const
{
    return productCount;
}

void Inventory::clearInventory()
{
    productCount = 0;
    cout << "Inventory cleared.\n";
}

bool Inventory::isFull() const
{
    if (productCount >= MAX_PRODUCTS)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void Inventory::printInventorySummary() const
{
    cout << "Inventory Summary:\n";
    cout << "Total Products: " << productCount << "\n";
}

void Inventory::applyDiscountToNearExpiry(float discountPercent, const DateTime& currentDate)
{
    for (int i = 0; i < productCount; i++)
    {
        int days = products[i].daysToExpiry(currentDate);
        if (days >= 0 && days <= 7)
        {
            float oldPrice = products[i].getPrice();
            float newPrice = oldPrice * (1.0f - discountPercent / 100.0f);
            products[i].updatePrice(newPrice);
            cout << "Applied " << discountPercent << "% discount on product ID " << products[i].getID() << " due to near expiry (" << days << " days left).\n";
        }
    }
}

Product* Inventory::getProductsArray()
{
    return products;
}