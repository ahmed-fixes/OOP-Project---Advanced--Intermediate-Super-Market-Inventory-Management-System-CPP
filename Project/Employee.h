#include "Person.h"

class Employee : public Person
{
private:
    int empID;
    int accessLevel;

public:
    Employee();
    void setEmpID(int id);
    int getEmpID() const;
    void setAccessLevel(int level);
    int getAccessLevel() const;
    void input();
    void display() const;
    void manageInventory();
    void viewLogs();
    void updateCredentials();
    void logout();
    void helpDesk();
};