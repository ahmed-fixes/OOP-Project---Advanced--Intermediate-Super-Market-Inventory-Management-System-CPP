#include "Person.h"

Person::Person() : id(0)
{
    name[0] = '\0';
}

Person::~Person()
{
    // Nothing special
}

void Person::setID(int newID)
{
    id = newID;
}

int Person::getID() const
{
    return id;
}

void Person::setName(const char newName[])
{
    safeStrCopy(name, newName, 49);
    name[49] = '\0';
}

const char* Person::getName() const
{
    return name;
}

void Person::updateName(const char newName[])
{
    setName(newName);
}

bool Person::isValidID() const
{
    return id > 0;
}

void Person::reset()
{
    id = 0;
    name[0] = '\0';
}

void Person::printSummary() const
{
    // Basic summary
}

bool Person::equals(const Person& other) const
{
    return id == other.id && customStrCmp(name, other.name) == 0;
}

void Person::safeStrCopy(char* dest, const char* src, size_t destSize)
{
    if (destSize == 0)
        return;
    size_t i = 0;
    for (; i < destSize - 1 && src[i] != '\0'; ++i)
    {
        dest[i] = src[i];
    }
    dest[i] = '\0';
}

int Person::customStrCmp(const char* str1, const char* str2)
{
    while (*str1 != '\0' && *str1 == *str2)
    {
        str1++;
        str2++;
    }
    return *str1 - *str2;
}