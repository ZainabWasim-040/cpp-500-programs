// 011. Perimeter of a rectangle
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 011_perimeter-of-rectangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double length = 12, width = 7;
    cout << "Perimeter = " << 2 * (length + width) << endl;
    return 0;
}
