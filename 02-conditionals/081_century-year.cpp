// 081. Check whether a year is a century year
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 081_century-year.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int year = 2000;
    cout << year << (year % 100 == 0 ? " is a century year" : " is not a century year") << endl;
    return 0;
}
