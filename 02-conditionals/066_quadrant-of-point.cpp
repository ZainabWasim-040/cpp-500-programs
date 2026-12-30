// 066. Quadrant of a point (x, y)
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 066_quadrant-of-point.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int x = -3, y = 5;
    if (x > 0 && y > 0) cout << "Quadrant I" << endl;
    else if (x < 0 && y > 0) cout << "Quadrant II" << endl;
    else if (x < 0 && y < 0) cout << "Quadrant III" << endl;
    else if (x > 0 && y < 0) cout << "Quadrant IV" << endl;
    else cout << "On an axis" << endl;
    return 0;
}
