// 035. Convert minutes into hours and minutes
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 035_minutes-to-hours.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int minutes = 150;
    cout << minutes << " min = " << minutes / 60 << " h " << minutes % 60 << " min" << endl;
    return 0;
}
