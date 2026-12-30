// 449. Stack that also reports its minimum
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 449_min-stack.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class MinStack {
    stack<pair<int,int>> st;  // value, minimum so far
public:
    void push(int value) {
        int currentMin = st.empty() ? value : min(value, st.top().second);
        st.push({value, currentMin});
    }
    void pop() { st.pop(); }
    int top() const { return st.top().first; }
    int getMin() const { return st.top().second; }
};

int main() {
    MinStack s;
    s.push(5); s.push(3); s.push(7); s.push(2);
    cout << "Top = " << s.top() << ", Min = " << s.getMin() << endl;
    s.pop();
    cout << "After pop: Top = " << s.top() << ", Min = " << s.getMin() << endl;
    return 0;
}
