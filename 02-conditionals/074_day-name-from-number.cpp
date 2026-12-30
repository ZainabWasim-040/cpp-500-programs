// 074. Day name from a number using switch
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 074_day-name-from-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int day = 4;
    switch (day) {
        case 1: cout << "Monday"; break;
        case 2: cout << "Tuesday"; break;
        case 3: cout << "Wednesday"; break;
        case 4: cout << "Thursday"; break;
        case 5: cout << "Friday"; break;
        case 6: cout << "Saturday"; break;
        case 7: cout << "Sunday"; break;
        default: cout << "Invalid day";
    }
    cout << endl;
    return 0;
}
