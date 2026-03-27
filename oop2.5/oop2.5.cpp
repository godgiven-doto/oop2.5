#include <iostream>
#include "Date.h"

using namespace std;

#pragma pack(push, 1)
struct PackedDate {
    int f, s, t;
};
#pragma pack(pop)

int main() {
    Date d1(2024, 10, 20);
    Date d2;

    cout << "Date d1: " << d1 << endl;
    cout << "Enter Date d2:" << endl;
    cin >> d2;

    cout << "\nComparison:" << endl;
    if (d1 > d2) cout << "d1 is later than d2" << endl;
    else cout << "d1 is not later than d2" << endl;

    cout << "\nIncrements:" << endl;
    cout << "d1++: " << d1++ << " -> After: " << d1 << endl;
    cout << "++d2: " << ++d2 << endl;

    cout << "\nMemory sizes:" << endl;
    cout << "Size of Date: " << sizeof(Date) << " bytes" << endl;
    cout << "Size of Triad: " << sizeof(Triad) << " bytes" << endl;

    // Перевірка масиву
    Date dates[2] = { Date(1999, 12, 31), Date(2000, 1, 1) };
    cout << "Array element [0]: " << dates[0] << endl;

    return 0;
}