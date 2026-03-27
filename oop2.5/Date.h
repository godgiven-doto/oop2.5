#pragma once
#include "Triad.h"

class Date {
    Triad triad;
public:
    Date();
    Date(int y, int m, int d);
    Date(const Date& other);

    Triad getTriad() const { return triad; }
    void setTriad(Triad t) { triad = t; }

    Date& operator = (const Date& other);
    operator string() const;

    // Методи порівняння дат (використовують порівняння тріад)
    friend bool operator > (const Date& d1, const Date& d2);
    friend bool operator < (const Date& d1, const Date& d2);
    friend bool operator == (const Date& d1, const Date& d2);
    friend bool operator >= (const Date& d1, const Date& d2);
    friend bool operator <= (const Date& d1, const Date& d2);

    // Інкременти
    Date& operator ++();
    Date& operator --();
    Date operator ++(int);
    Date operator --(int);

    friend ostream& operator << (ostream& out, const Date& d);
    friend istream& operator >> (istream& in, Date& d);
};