// 058. Check alphabet, digit or special character
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 058_alphabet-digit-special.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    char ch = '7';
    if (isalpha(ch)) cout << "Alphabet" << endl;
    else if (isdigit(ch)) cout << "Digit" << endl;
    else cout << "Special character" << endl;
    return 0;
}
