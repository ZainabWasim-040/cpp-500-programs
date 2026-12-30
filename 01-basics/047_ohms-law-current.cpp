// 047. Current using Ohm's law (I = V/R)
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 047_ohms-law-current.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double voltage = 220, resistance = 110;
    cout << "Current = " << voltage / resistance << " A" << endl;
    return 0;
}
