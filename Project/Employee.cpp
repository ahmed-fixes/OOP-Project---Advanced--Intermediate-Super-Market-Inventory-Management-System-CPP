#include "Employee.h"
#include <iostream>
using namespace std;

Employee::Employee()
{
    empID = 0;
    accessLevel = 1;
}

void Employee::setEmpID(int id)
{
    empID = id;
}

int Employee::getEmpID() const
{
    return empID;
}

void Employee::setAccessLevel(int level)
{
    accessLevel = level;
}

int Employee::getAccessLevel() const
{
    return accessLevel;
}

void Employee::input()
{
    cout << "Enter Employee Name: ";
    char ch;
    int i = 0;
    cin.ignore();
    while (i < 49 && cin.get(ch) && ch != '\n')
    {
        name[i++] = ch;
    }
    name[i] = '\0';

    cout << "Enter Employee ID: ";
    cin >> empID;

    cout << "Enter Access Level (1 = Low, 2 = High): ";
    cin >> accessLevel;
}

void Employee::display() const
{
    cout << "Employee Name: " << name << endl;
    cout << "Employee ID: " << empID << endl;
    cout << "Access Level: " << accessLevel << endl;
}

void Employee::manageInventory()
{
    cout << "[Employee] Managing inventory...\n";
}

void Employee::viewLogs()
{
    cout << "[Employee] Viewing system logs...\n";
}

void Employee::updateCredentials()
{
    cout << "[Employee] Updating login credentials...\n";
}

void Employee::logout()
{
    cout << "[Employee] Logging out...\n";
}

void Employee::helpDesk()
{
    cout << "[Employee] Accessing Help Desk...\n";
}