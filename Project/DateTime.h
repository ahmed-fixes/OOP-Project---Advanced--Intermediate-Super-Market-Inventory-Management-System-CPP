#pragma once
class DateTime
{
private:
    int day;
    int month;
    int year;
    int hour;
    int minute;
    int second;
    static bool isLeapYear(int y);
    static int daysInMonth(int m, int y);
    int toDays() const;

public:
    DateTime();
    DateTime(int d, int m, int y, int h = 0, int min = 0, int s = 0);
    void setDate(int d, int m, int y);
    void setTime(int h, int m, int s);
    void setCurrentDateTime();
    void display() const;
    void print() const;
    bool operator>(const DateTime& other) const;
    bool operator<(const DateTime& other) const;
    int daysDifference(const DateTime& other) const;
};