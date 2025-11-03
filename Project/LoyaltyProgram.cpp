#include "LoyaltyProgram.h"
#include <iostream>
using namespace std;

LoyaltyProgram::LoyaltyProgram()
{
    points = 0;
}

void LoyaltyProgram::addPoints(int p)
{
    if (p > 0)
    {
        points = points + p;
    }
}

void LoyaltyProgram::redeemPoints()
{
    if (points >= 100)
    {
        cout << "You redeemed 100 points for a 10% discount!\n";
        points = points - 100;
    }

    else
    {
        cout << "Not enough points to redeem. You need at least 100.\n";
    }
}

int LoyaltyProgram::getPoints() const
{
    return points;
}

void LoyaltyProgram::displayPoints() const
{
    cout << "Current Loyalty Points: " << points << endl;
}

void LoyaltyProgram::resetPoints()
{
    points = 0;
}