#include "Feedback.h"
#include <iostream>
using namespace std;

Feedback::Feedback()
{
    for (int i = 0; i < 100; i++) review[i] = '\0';
    stars = 0;
}

void Feedback::inputFeedback()
{
    cout << "Enter your review (max 99 characters): ";
    char ch;
    int i = 0;
    cin.ignore();
    while (i < 99 && cin.get(ch) && ch != '\n')
    {
        review[i++] = ch;
    }
    review[i] = '\0';

    do
    {
        cout << "Rate us (1 to 5 stars): ";
        cin >> stars;
    } while (stars < 1 || stars > 5);
}

void Feedback::displayFeedback() const
{
    cout << "Review: ";
    for (int i = 0; review[i] != '\0'; i++)
    {
        cout << review[i];
    }
    cout << "\nStars: ";
    for (int i = 0; i < stars; i++)
        cout << "*";
    cout << endl;
}

void Feedback::clearFeedback()
{
    for (int i = 0; i < 100; i++) review[i] = '\0';
    stars = 0;
}

void Feedback::editFeedback()
{
    cout << "Editing feedback...\n";
    inputFeedback();
}

int Feedback::getStarRating() const
{
    return stars;
}

const char* Feedback::getReview() const
{
    return review;
}