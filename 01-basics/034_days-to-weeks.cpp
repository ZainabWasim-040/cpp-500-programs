// 034. Convert days into weeks and remaining days
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 034_days-to-weeks.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int days = 45;
    cout << days << " days = " << days / 7 << " weeks and " << days % 7 << " days" << endl;
    return 0;
}
