// 069. State of water from temperature
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 069_water-state.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double temp = 85;
    if (temp <= 0) cout << "Ice" << endl;
    else if (temp < 100) cout << "Liquid water" << endl;
    else cout << "Steam" << endl;
    return 0;
}
