// 323. Function overloading for areas
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 323_area-overloading.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

double area(double side) { return side * side; }              // square
double area(double length, double width) { return length * width; }  // rectangle

int main() {
    cout << "Square area = " << area(9) << endl;
    cout << "Rectangle area = " << area(12, 7) << endl;
    return 0;
}
