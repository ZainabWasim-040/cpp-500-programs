// 472. Parse comma-separated numbers with stringstream
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 472_stringstream-parse.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string data = "10,20,30,40";
    stringstream ss(data);
    string part;
    int sum = 0;
    while (getline(ss, part, ',')) sum += stoi(part);
    cout << "Sum = " << sum << endl;
    return 0;
}
