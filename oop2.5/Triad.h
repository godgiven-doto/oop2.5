#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Triad {
    int first, second, third;
public:
    Triad();
    Triad(int f, int s, int t);
    Triad(const Triad& other);

    int getFirst() const { return first; }
    int getSecond() const { return second; }
    int getThird() const { return third; }

    void setFirst(int v) { first = v; }
    void setSecond(int v) { second = v; }
    void setThird(int v) { third = v; }

    Triad& operator = (const Triad& other);
    operator string() const;

    // Інкременти (для прикладу змінюють всі три числа)
    Triad& operator ++();
    Triad& operator --();
    Triad operator ++(int);
    Triad operator --(int);

    // Порівняння за умовою
    friend bool operator >  (const Triad& t1, const Triad& t2);
    friend bool operator <  (const Triad& t1, const Triad& t2);
    friend bool operator == (const Triad& t1, const Triad& t2);
    friend bool operator >= (const Triad& t1, const Triad& t2);
    friend bool operator <= (const Triad& t1, const Triad& t2);
    friend bool operator != (const Triad& t1, const Triad& t2);

    friend ostream& operator << (ostream& out, const Triad& t);
    friend istream& operator >> (istream& in, Triad& t);
};