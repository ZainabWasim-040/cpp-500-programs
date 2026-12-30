// 046. Voltage using Ohm's law (V = IR)
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 046_ohms-law-voltage.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double current = 2.5, resistance = 40;
    cout << "Voltage = " << current * resistance << " V" << endl;
    return 0;
}
