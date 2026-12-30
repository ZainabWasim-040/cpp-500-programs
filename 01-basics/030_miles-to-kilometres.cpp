// 030. Convert miles to kilometres
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 030_miles-to-kilometres.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double miles = 62;
    cout << miles << " miles = " << miles * 1.60934 << " km" << endl;
    return 0;
}
