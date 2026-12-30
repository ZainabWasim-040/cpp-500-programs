// 448. Next greater element using a stack
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 448_next-greater-element.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {4, 5, 2, 25, 7};
    vector<int> answer(a.size(), -1);
    stack<int> st;
    for (int i = (int)a.size() - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= a[i]) st.pop();
        if (!st.empty()) answer[i] = st.top();
        st.push(a[i]);
    }
    for (size_t i = 0; i < a.size(); i++) cout << a[i] << " -> " << answer[i] << endl;
    return 0;
}
