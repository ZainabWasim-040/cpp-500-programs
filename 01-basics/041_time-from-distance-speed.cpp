// 041. Time from distance and speed
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 041_time-from-distance-speed.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double distanceKm = 240, speed = 80;
    cout << "Time = " << distanceKm / speed << " hours" << endl;
    return 0;
}
