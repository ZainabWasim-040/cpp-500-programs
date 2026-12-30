// 078. Simple calculator using switch
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 078_calculator-switch.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double a = 20, b = 4;
    char op = '/';
    switch (op) {
        case '+': cout << a + b; break;
        case '-': cout << a - b; break;
        case '*': cout << a * b; break;
        case '/': cout << (b != 0 ? a / b : 0); break;
        default: cout << "Invalid operator";
    }
    cout << endl;
    return 0;
}
