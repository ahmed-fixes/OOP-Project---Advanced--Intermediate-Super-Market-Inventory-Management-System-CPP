#include "Cart.h"
#include <iostream>
using namespace std;

Cart::Cart()
{
    itemCount = 0;
    for (int i = 0; i < MAX_ITEMS; i++)
    {
        productIDs[i] = 0;
        quantities[i] = 0;
    }
}

int Cart::findProductIndex(int productID) const
{
    for (int i = 0; i < itemCount; i++)
    {
        if (productIDs[i] == productID)
            return i;
    }
    return -1;
}

bool Cart::isEmpty() const
{
    return itemCount == 0;
}

void Cart::addProduct(int productID, int quantity)
{
    int idx = findProductIndex(productID);
    if (idx != -1)
    {
        quantities[idx] = quantities[idx] + quantity;
        cout << "Increased quantity of product " << productID << " to " << quantities[idx] << ".\n";
    }
    else
    {
        if (itemCount < MAX_ITEMS)
        {
            productIDs[itemCount] = productID;
            quantities[itemCount] = quantity;
            itemCount++;
            cout << "Added product " << productID << " with quantity " << quantity << " to cart.\n";
        }
        else
        {
            cout << "Cart is full, cannot add more products.\n";
        }
    }
}

void Cart::removeProduct(int productID)
{
    int idx = findProductIndex(productID);
    if (idx == -1)
    {
        cout << "Product " << productID << " not found in cart.\n";
        return;
    }
    for (int i = idx; i < itemCount - 1; i++)
    {
        productIDs[i] = productIDs[i + 1];
        quantities[i] = quantities[i + 1];
    }
    itemCount--;
    cout << "Removed product " << productID << " from cart.\n";
}

void Cart::increaseQuantity(int productID, int quantity)
{
    int idx = findProductIndex(productID);
    if (idx != -1)
    {
        quantities[idx] = quantities[idx] + quantity;
        cout << "Increased quantity of product " << productID << " to " << quantities[idx] << ".\n";
    }
    else
    {
        cout << "Product " << productID << " not found in cart.\n";
    }
}

void Cart::decreaseQuantity(int productID, int quantity)
{
    int idx = findProductIndex(productID);
    if (idx != -1)
    {
        quantities[idx] -= quantity;
        if (quantities[idx] <= 0)
        {
            removeProduct(productID);
        }
        else
        {
            cout << "Decreased quantity of product " << productID << " to " << quantities[idx] << ".\n";
        }
    }
    else
    {
        cout << "Product " << productID << " not found in cart.\n";
    }
}

void Cart::viewCart() const
{
    if (isEmpty())
    {
        cout << "Cart is empty.\n";
        return;
    }
    cout << "Current Cart:\n";
    for (int i = 0; i < itemCount; i++)
    {
        cout << "Product ID: " << productIDs[i] << ", Quantity: " << quantities[i] << "\n";
    }
}

void Cart::clearCart()
{
    itemCount = 0;
    cout << "Cart cleared.\n";
}

float Cart::calculateTotal(const Product products[], int productCount) const
{
    float total = 0.0f;
    for (int i = 0; i < itemCount; i++)
    {
        int pid = productIDs[i];
        int qty = quantities[i];
        for (int j = 0; j < productCount; j++)
        {
            if (products[j].getID() == pid)
            {
                total = total + products[j].getPrice() * qty;
                break;
            }
        }
    }
    return total;
}

void Cart::printCartSummary() const
{
    if (isEmpty())
    {
        cout << "Cart is empty.\n";
        return;
    }
    cout << "Cart Summary:\n";
    for (int i = 0; i < itemCount; i++)
    {
        cout << "- Product ID: " << productIDs[i] << ", Quantity: " << quantities[i] << "\n";
    }
}

int Cart::getProductCount() const
{
    return itemCount;
}

int Cart::getProductIDAt(int index) const
{
    if (index >= 0 && index < itemCount)
        return productIDs[index];
    return -1;
}

int Cart::getProductQuantityAt(int index) const
{
    if (index >= 0 && index < itemCount)
        return quantities[index];
    return 0;
}

float Cart::getProductPriceAt(int index, const Product products[], int productCount) const
{
    if (index < 0 || index >= itemCount)
        return 0.0f;

    int pid = productIDs[index];
    for (int i = 0; i < productCount; i++)
    {
        if (products[i].getID() == pid)
            return products[i].getPrice();
    }
    return 0.0f;
}