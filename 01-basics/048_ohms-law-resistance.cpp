// 048. Resistance using Ohm's law (R = V/I)
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 048_ohms-law-resistance.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double voltage = 12, current = 0.5;
    cout << "Resistance = " << voltage / current << " ohm" << endl;
    return 0;
}
