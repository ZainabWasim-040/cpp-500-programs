// 022. Volume of a cylinder
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 022_volume-of-cylinder.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double r = 4, h = 10, pi = 3.14159;
    cout << "Volume = " << pi * r * r * h << endl;
    return 0;
}
