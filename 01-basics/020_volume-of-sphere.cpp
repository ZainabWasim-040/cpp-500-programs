// 020. Volume of a sphere
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 020_volume-of-sphere.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double r = 6, pi = 3.14159;
    cout << "Volume = " << (4.0 / 3) * pi * r * r * r << endl;
    return 0;
}
