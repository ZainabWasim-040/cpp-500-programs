// 092. Action for a traffic light colour
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 092_traffic-light.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string light = "yellow";
    if (light == "red") cout << "Stop" << endl;
    else if (light == "yellow") cout << "Get ready" << endl;
    else if (light == "green") cout << "Go" << endl;
    else cout << "Invalid colour" << endl;
    return 0;
}
