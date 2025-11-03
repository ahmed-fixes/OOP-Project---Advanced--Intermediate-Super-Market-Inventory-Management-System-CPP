#pragma once
#include "Product.h"

class DiscountEngine
{
private:
    int expiryThresholdDays;
public:
    DiscountEngine();
    float calculateDiscount(const Product& product, int quantity) const;
    bool isNearExpiry(const Product& product) const;
    float applyDiscount(float price, float discountPercent) const;
    void setExpiryThreshold(int days);
    int getExpiryThreshold() const;
};