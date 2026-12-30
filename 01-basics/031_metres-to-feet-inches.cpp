// 031. Convert metres to feet and inches
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 031_metres-to-feet-inches.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double metres = 1.75;
    double totalInches = metres * 39.3701;
    int feet = totalInches / 12;
    cout << metres << " m = " << feet << " ft " << totalInches - feet * 12 << " in" << endl;
    return 0;
}
