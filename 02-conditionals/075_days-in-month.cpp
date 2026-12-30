// 075. Number of days in a month
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 075_days-in-month.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int month = 2, year = 2028;
    int days = (month == 2) ? (year % 4 == 0 ? 29 : 28) : (month == 4 || month == 6 || month == 9 || month == 11) ? 30 : 31;
    cout << "Days = " << days << endl;
    return 0;
}
