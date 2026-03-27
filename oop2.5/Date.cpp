
#include "Date.h"

Date::Date() : triad(2000, 1, 1) {}
Date::Date(int y, int m, int d) : triad(y, m, d) {}
Date::Date(const Date& other) : triad(other.triad) {}

Date& Date::operator=(const Date& other) {
    triad = other.triad;
    return *this;
}

Date::operator string() const {
    return string(triad);
}

bool operator > (const Date& d1, const Date& d2) { return d1.triad > d2.triad; }
bool operator < (const Date& d1, const Date& d2) { return d1.triad < d2.triad; }
bool operator == (const Date& d1, const Date& d2) { return d1.triad == d2.triad; }
bool operator >= (const Date& d1, const Date& d2) { return d1.triad >= d2.triad; }
bool operator <= (const Date& d1, const Date& d2) { return d1.triad <= d2.triad; }

Date& Date::operator++() { ++triad; return *this; }
Date& Date::operator--() { --triad; return *this; }
Date Date::operator++(int) { Date d(*this); triad++; return d; }
Date Date::operator--(int) { Date d(*this); triad--; return d; }

ostream& operator<<(ostream& out, const Date& d) { return out << string(d); }
istream& operator>>(istream& in, Date& d) { return in >> d.triad; }