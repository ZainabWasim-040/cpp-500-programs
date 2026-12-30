// 397. Friend function accessing private data
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 397_friend-function-box.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Box {
    double length, width, height;
public:
    Box(double l, double w, double h) : length(l), width(w), height(h) {}
    friend double volume(const Box& box);
};
double volume(const Box& box) { return box.length * box.width * box.height; }

int main() {
    Box box(4, 5, 6);
    cout << "Box volume = " << volume(box) << endl;
    return 0;
}
