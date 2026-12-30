// 401. Stack using an array
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 401_stack-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Stack {
    int data[100]; int top = -1;
public:
    void push(int value) { data[++top] = value; }
    int pop() { return data[top--]; }
    int peek() const { return data[top]; }
    bool empty() const { return top == -1; }
};

int main() {
    Stack s;
    s.push(10); s.push(20); s.push(30);
    cout << "Top = " << s.peek() << endl;
    cout << "Popped = " << s.pop() << endl;
    cout << "New top = " << s.peek() << endl;
    return 0;
}
