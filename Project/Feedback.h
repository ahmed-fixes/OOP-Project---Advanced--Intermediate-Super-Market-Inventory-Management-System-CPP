#pragma once
class Feedback
{
private:
    char review[100];
    int stars;

public:
    Feedback();
    void inputFeedback();
    void displayFeedback() const;
    void clearFeedback();
    void editFeedback();
    int getStarRating() const;
    const char* getReview() const;
};