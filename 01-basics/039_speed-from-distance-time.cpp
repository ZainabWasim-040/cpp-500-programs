// 039. Speed from distance and time
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 039_speed-from-distance-time.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double distanceKm = 180, hours = 3;
    cout << "Speed = " << distanceKm / hours << " km/h" << endl;
    return 0;
}
