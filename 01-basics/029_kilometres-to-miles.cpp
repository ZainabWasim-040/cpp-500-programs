// 029. Convert kilometres to miles
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 029_kilometres-to-miles.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double km = 100;
    cout << km << " km = " << km * 0.621371 << " miles" << endl;
    return 0;
}
