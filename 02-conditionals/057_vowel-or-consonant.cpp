// 057. Check vowel or consonant
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 057_vowel-or-consonant.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    char ch = 'e';
    string vowels = "aeiouAEIOU";
    cout << ch << (vowels.find(ch) != string::npos ? " is a vowel" : " is a consonant") << endl;
    return 0;
}
