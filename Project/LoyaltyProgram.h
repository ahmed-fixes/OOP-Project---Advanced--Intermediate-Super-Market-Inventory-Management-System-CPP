#pragma once

class LoyaltyProgram
{
private:
    int points;

public:
    LoyaltyProgram();
    void addPoints(int p);
    void redeemPoints();
    int getPoints() const;
    void displayPoints() const;
    void resetPoints();
};