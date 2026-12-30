// 023. Volume of a cone
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 023_volume-of-cone.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double r = 4, h = 9, pi = 3.14159;
    cout << "Volume = " << (1.0 / 3) * pi * r * r * h << endl;
    return 0;
}
