// 487. Mini project: phonebook search
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 487_phonebook-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, string> phonebook = {{"Zainab", "0300-1111111"}, {"Ayesha", "0300-2222222"}};
    string name = "Ayesha";
    auto it = phonebook.find(name);
    cout << name << ": " << (it != phonebook.end() ? it->second : "not found") << endl;
    return 0;
}
