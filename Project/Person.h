#pragma once 

class Person
{
protected:
    int id;
    char name[50];

public:
    Person();
    virtual ~Person();
    virtual void input() = 0;
    virtual void display() const = 0;
    void setID(int);
    int getID() const;
    void setName(const char[]);
    const char* getName() const;
    void safeStrCopy(char*, const char*, size_t);
    static int customStrCmp(const char*, const char*);
    virtual void updateName(const char[]);
    virtual bool isValidID() const;
    virtual void reset();
    virtual void printSummary() const;
    virtual bool equals(const Person&) const;
};