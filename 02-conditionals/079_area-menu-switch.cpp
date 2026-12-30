// 079. Area menu using switch (circle/square/rectangle)
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 079_area-menu-switch.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int choice = 1;
    double r = 7, side = 9, l = 12, w = 5;
    switch (choice) {
        case 1: cout << "Circle area = " << 3.14159 * r * r; break;
        case 2: cout << "Square area = " << side * side; break;
        case 3: cout << "Rectangle area = " << l * w; break;
        default: cout << "Invalid choice";
    }
    cout << endl;
    return 0;
}
