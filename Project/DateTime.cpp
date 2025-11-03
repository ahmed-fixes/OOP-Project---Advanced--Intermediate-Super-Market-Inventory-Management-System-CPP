#include "DateTime.h"
#include <iostream>
#include <ctime>
using namespace std;

DateTime::DateTime() : day(1), month(1), year(2000), hour(0), minute(0), second(0)
{
}

DateTime::DateTime(int d, int m, int y, int h, int min, int s) : day(d), month(m), year(y), hour(h), minute(min), second(s)
{
}

void DateTime::setDate(int d, int m, int y)
{
    day = d; month = m; year = y;
}

void DateTime::setTime(int h, int m, int s)
{
    hour = h; minute = m; second = s;
}

bool DateTime::isLeapYear(int y)
{
    if (y % 400 == 0)
    {
        return true;
    }
    if (y % 100 == 0)
    {
        return false;
    }
    if (y % 4 == 0)
    {
        return true;
    }
    return false;
}

int DateTime::daysInMonth(int m, int y)
{
    if (m == 2)
    {
        if (isLeapYear(y))
            return 29;
        else
            return 28;
    }
    if (m == 4 || m == 6 || m == 9 || m == 11)
        return 30;
    return 31;
}

int DateTime::toDays() const
{
    int totalDays = 0;

    for (int y = 1; y < year; ++y)
    {
        if (isLeapYear(y))
        {
            totalDays = totalDays + 366;
        }
        else
        {
            totalDays = totalDays + 365;
        }
    }

    for (int mo = 1; mo < month; ++mo)
    {
        totalDays = totalDays + daysInMonth(mo, year);
    }

    totalDays = totalDays + day;
    return totalDays;
}

void DateTime::setCurrentDateTime()
{
    time_t now = time(nullptr);
    tm ltm;
    localtime_s(&ltm, &now);
    day = ltm.tm_mday;
    month = ltm.tm_mon + 1;
    year = ltm.tm_year + 1900;
    hour = ltm.tm_hour;
    minute = ltm.tm_min;
    second = ltm.tm_sec;
}

void DateTime::display() const
{
    cout << day << "/" << month << "/" << year << " " << hour << ":" << minute << ":" << second;
}

void DateTime::print() const
{
    cout << day << "/" << month << "/" << year;
}

bool DateTime::operator>(const DateTime& other) const
{
    return toDays() > other.toDays();
}

bool DateTime::operator<(const DateTime& other) const
{
    return toDays() < other.toDays();
}

int DateTime::daysDifference(const DateTime& other) const
{
    int diff = toDays() - other.toDays();
    if (diff >= 0)
    {
        return diff;
    }
    else
    {
        return -diff;
    }
}