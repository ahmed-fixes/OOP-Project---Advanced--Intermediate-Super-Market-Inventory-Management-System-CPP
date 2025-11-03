#include <iostream>
#include "Customer.h"
#include "Admin.h"
#include "Inventory.h"
#include "DiscountEngine.h"
#include "Bill.h"
#include "Feedback.h"
#include "LoyaltyProgram.h"
using namespace std;

int main()
{
    Inventory inventory;
    DiscountEngine discountEngine;
    Feedback feedback;
    LoyaltyProgram loyalty;
    Customer customer;
    Admin admin;
    int choice;

    while (true)
    {
        cout << "\n===== Supermarket Billing System =====\n";
        cout << "1. Customer Menu\n2. Admin Menu\n0. Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            customer.input();
            Cart* cart = customer.getCart();
            Bill bill;
            DateTime dt;
            int c;

            do
            {
                cout << "\n--- Customer Menu ---\n";
                cout << "1. View Products\n2. Add to Cart\n3. View Cart\n4. Checkout\n5. Give Feedback\n0. Back\nEnter: ";
                cin >> c;
                if (c == 1)
                {
                    inventory.displayProducts();
                }
                else if (c == 2)
                {
                    int pid, qty;
                    cout << "Product ID: "; cin >> pid;
                    cout << "Quantity: "; cin >> qty;
                    Product* p = inventory.searchByID(pid);
                    if (p != NULL)
                        cart->addProduct(p->getID(), qty);
                    else cout << "Product not found.\n";
                }

                else if (c == 3)
                {
                    cart->viewCart();
                }

                else if (c == 4)
                {
                    bill.setCart(cart);
                    bill.generateBill(dt, inventory.getProductsArray(), inventory.getProductCount());
                    bill.displayBill();
                    loyalty.addPoints(10);
                    cart->clearCart();
                }

                else if (c == 5)
                {
                    feedback.inputFeedback();
                    feedback.displayFeedback();
                }
            } while (c != 0);
        }

        else if (choice == 2)
        {
            admin.input();
            int a;
            do
            {
                cout << "\n--- Admin Menu ---\n";
                cout << "1. Add Product\n2. Edit Product\n3. Delete Product\n4. View Products\n0. Back\nEnter: ";
                cin >> a;

                if (a == 1)
                {
                    int id;
                    char name[50];
                    float price;
                    int day, month, year;

                    cout << "Enter Product ID: ";
                    cin >> id;
                    cout << "Enter Product Name: ";
                    cin.ignore();
                    cin.getline(name, 50);
                    cout << "Enter Price: ";
                    cin >> price;
                    cout << "Enter Expiry Date (dd mm yyyy): ";
                    cin >> day >> month >> year;

                    DateTime expiryDate(day, month, year);
                    Product newProduct(id, name, price, expiryDate);
                    inventory.addProduct(newProduct);
                }

                else if (a == 2)
                {
                    int pid;
                    cout << "Product ID to edit: ";
                    cin >> pid;

                    int newID;
                    char newName[50];
                    float newPrice;
                    int day, month, year;

                    cout << "Enter new Product ID: ";
                    cin >> newID;
                    cout << "Enter new Product Name: ";
                    cin.ignore();
                    cin.getline(newName, 50);
                    cout << "Enter new Price: ";
                    cin >> newPrice;
                    cout << "Enter new Expiry Date (dd mm yyyy): ";
                    cin >> day >> month >> year;

                    DateTime newExpiryDate(day, month, year);
                    Product updatedProduct(newID, newName, newPrice, newExpiryDate);
                    inventory.editProduct(pid, updatedProduct);
                }

                else if (a == 3)
                {
                    int pid;
                    cout << "Product ID to delete: ";
                    cin >> pid;
                    inventory.removeProduct(pid);
                }

                else if (a == 4)
                {
                    inventory.displayProducts();
                }
            } while (a != 0);
        }

        else if (choice == 0)
        {
            break;
        }

        else
        {
            cout << "Invalid option.\n";
        }
    }

    system("pause");
    return 0;
}