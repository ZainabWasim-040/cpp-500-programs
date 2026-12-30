// 093. Weather advice from temperature
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 093_weather-advice.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double temp = 38;
    if (temp >= 35) cout << "Very hot: drink plenty of water" << endl;
    else if (temp >= 25) cout << "Warm and pleasant" << endl;
    else if (temp >= 15) cout << "Cool: light jacket weather" << endl;
    else cout << "Cold: wear warm clothes" << endl;
    return 0;
}
