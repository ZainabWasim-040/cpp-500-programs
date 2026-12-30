// 359. Rectangle class with area and perimeter
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 359_rectangle-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Rectangle {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const { return length * width; }
    double perimeter() const { return 2 * (length + width); }
};

int main() {
    Rectangle r(12, 7);
    cout << "Area = " << r.area() << ", Perimeter = " << r.perimeter() << endl;
    return 0;
}
