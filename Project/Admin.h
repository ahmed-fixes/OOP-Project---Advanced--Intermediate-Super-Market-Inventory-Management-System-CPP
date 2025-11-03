#pragma once
#include "Employee.h"
#include "Inventory.h"

class Admin : public Employee
{
public:
    Admin();
    void input() override;
    void display() const override;
    bool deleteProduct(Inventory& inventory, int productID);
    bool editProduct(Inventory& inventory, int productID, const Product& updatedProduct);
    void viewInventory(const Inventory& inventory) const;
    void addProduct(Inventory& inventory, const Product& product);
    void manageUsers();
    void grantAccessRights();
    void revokeAccessRights();
};