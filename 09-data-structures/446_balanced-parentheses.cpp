// 446. Balanced parentheses using a stack
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 446_balanced-parentheses.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "{[()]}";
    stack<char> st;
    bool ok = true;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') st.push(c);
        else {
            if (st.empty()) { ok = false; break; }
            char open = st.top(); st.pop();
            if ((c == ')' && open != '(') || (c == ']' && open != '[') || (c == '}' && open != '{')) ok = false;
        }
    }
    cout << s << (ok && st.empty() ? " is balanced" : " is not balanced") << endl;
    return 0;
}
