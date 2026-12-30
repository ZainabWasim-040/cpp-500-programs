// 077. Season from month number
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 077_season-from-month.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int month = 7;
    if (month == 12 || month <= 2) cout << "Winter" << endl;
    else if (month <= 5) cout << "Spring" << endl;
    else if (month <= 8) cout << "Summer" << endl;
    else cout << "Autumn" << endl;
    return 0;
}
