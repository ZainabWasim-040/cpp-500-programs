// 032. Convert kilograms to pounds
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 032_kilograms-to-pounds.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double kg = 60;
    cout << kg << " kg = " << kg * 2.20462 << " lb" << endl;
    return 0;
}
