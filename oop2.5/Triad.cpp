#include "Triad.h"

Triad::Triad() : first(0), second(0), third(0) {}
Triad::Triad(int f, int s, int t) : first(f), second(s), third(t) {}
Triad::Triad(const Triad& other) { *this = other; }

Triad& Triad::operator=(const Triad& other) {
    first = other.first;
    second = other.second;
    third = other.third;
    return *this;
}

Triad::operator string() const {
    stringstream ss;
    ss << first << "." << second << "." << third;
    return ss.str();
}

bool operator > (const Triad& t1, const Triad& t2) {
    if (t1.first > t2.first) return true;
    if (t1.first == t2.first && t1.second > t2.second) return true;
    if (t1.first == t2.first && t1.second == t2.second && t1.third > t2.third) return true;
    return false;
}

bool operator < (const Triad& t1, const Triad& t2) { return t2 > t1; }
bool operator == (const Triad& t1, const Triad& t2) {
    return t1.first == t2.first && t1.second == t2.second && t1.third == t2.third;
}
bool operator >= (const Triad& t1, const Triad& t2) { return !(t1 < t2); }
bool operator <= (const Triad& t1, const Triad& t2) { return !(t1 > t2); }
bool operator != (const Triad& t1, const Triad& t2) { return !(t1 == t2); }

Triad& Triad::operator++() { first++; second++; third++; return *this; }
Triad& Triad::operator--() { first--; second--; third--; return *this; }
Triad Triad::operator++(int) { Triad t(*this); first++; second++; third++; return t; }
Triad Triad::operator--(int) { Triad t(*this); first--; second--; third--; return t; }

ostream& operator << (ostream& out, const Triad& t) { return out << string(t); }
istream& operator >> (istream& in, Triad& t) {
    cout << "Enter 3 numbers: "; in >> t.first >> t.second >> t.third;
    return in;
}