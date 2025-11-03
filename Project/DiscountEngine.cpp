#include "DiscountEngine.h"

DiscountEngine::DiscountEngine() : expiryThresholdDays(7)
{
}

float DiscountEngine::calculateDiscount(const Product& product, int quantity) const
{
    if (isNearExpiry(product))
    {
        float discount = product.getPrice() * quantity * 0.20f;
        return discount;
    }
    return 0.0f;
}

bool DiscountEngine::isNearExpiry(const Product& product) const
{
    DateTime currentDate;
    currentDate.setCurrentDateTime();
    int daysToExpiry = product.daysToExpiry(currentDate);
    if (daysToExpiry <= expiryThresholdDays && daysToExpiry >= 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

float DiscountEngine::applyDiscount(float price, float discountPercent) const
{
    return price - (price * discountPercent / 100.0f);
}

void DiscountEngine::setExpiryThreshold(int days)
{
    expiryThresholdDays = days;
}

int DiscountEngine::getExpiryThreshold() const
{
    return expiryThresholdDays;
}
