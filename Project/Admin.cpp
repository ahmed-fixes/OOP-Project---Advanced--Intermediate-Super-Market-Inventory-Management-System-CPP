// Admin.cpp
#include "Admin.h"
#include <iostream>
using namespace std;

Admin::Admin() : Employee()
{
    // You can initialize additional admin data here
}

void Admin::input()
{
    cout << "Enter Admin ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Admin Name: ";
    cin.getline(name, 50);
}

void Admin::display() const
{
    cout << "Admin ID: " << id << "\n";
    cout << "Admin Name: " << name << "\n";
}

bool Admin::deleteProduct(Inventory& inventory, int productID)
{
    return inventory.removeProduct(productID);
}

bool Admin::editProduct(Inventory& inventory, int productID, const Product& updatedProduct)
{
    return inventory.editProduct(productID, updatedProduct);
}

void Admin::viewInventory(const Inventory& inventory) const
{
    inventory.displayProducts();
}

void Admin::addProduct(Inventory& inventory, const Product& product)
{
    inventory.addProduct(product);
}

void Admin::manageUsers()
{
    cout << "User management feature is under development.\n";
}

void Admin::grantAccessRights()
{
    cout << "Access rights granted to user.\n";
}

void Admin::revokeAccessRights()
{
    cout << "Access rights revoked from user.\n";
}