// 349. Distance between two points as a function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 349_distance-between-points.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

int main() {
    cout << "Distance = " << distance(0, 0, 3, 4) << endl;
    return 0;
}
