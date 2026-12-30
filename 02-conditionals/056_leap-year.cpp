// 056. Check whether a year is a leap year
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 056_leap-year.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int year = 2028;
    bool leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    cout << year << (leap ? " is a leap year" : " is not a leap year") << endl;
    return 0;
}
