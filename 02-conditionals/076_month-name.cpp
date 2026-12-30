// 076. Month name from a number
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 076_month-name.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> months = {"January","February","March","April","May","June","July","August","September","October","November","December"};
    int month = 9;
    cout << (month >= 1 && month <= 12 ? months[month - 1] : "Invalid month") << endl;
    return 0;
}
