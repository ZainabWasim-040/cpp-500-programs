// 260. Count words in a sentence
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 260_count-words.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "C++ is a powerful language";
    stringstream ss(s);
    string word;
    int count = 0;
    while (ss >> word) count++;
    cout << "Words = " << count << endl;
    return 0;
}
