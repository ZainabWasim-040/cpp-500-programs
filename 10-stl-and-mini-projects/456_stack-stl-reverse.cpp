// 456. Reverse a string with std::stack
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 456_stack-stl-reverse.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "library";
    stack<char> st;
    for (char c : s) st.push(c);
    while (!st.empty()) { cout << st.top(); st.pop(); }
    cout << endl;
    return 0;
}
