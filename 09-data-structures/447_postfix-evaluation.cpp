// 447. Evaluate a postfix expression
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 447_postfix-evaluation.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string expr = "53+82-*";  // (5+3) * (8-2)
    stack<int> st;
    for (char c : expr) {
        if (isdigit(c)) st.push(c - '0');
        else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            if (c == '+') st.push(a + b);
            else if (c == '-') st.push(a - b);
            else if (c == '*') st.push(a * b);
            else if (c == '/') st.push(a / b);
        }
    }
    cout << expr << " = " << st.top() << endl;
    return 0;
}
