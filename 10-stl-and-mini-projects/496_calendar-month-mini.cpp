// 496. Mini project: print a month calendar
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 496_calendar-month-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int daysInMonth = 30, startDay = 3;  // month starts on Wednesday (0 = Sunday)
    cout << "Su Mo Tu We Th Fr Sa" << endl;
    for (int i = 0; i < startDay; i++) cout << "   ";
    for (int day = 1; day <= daysInMonth; day++) {
        cout << setw(2) << day << " ";
        if ((startDay + day) % 7 == 0) cout << endl;
    }
    cout << endl;
    return 0;
}
