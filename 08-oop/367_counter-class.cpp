// 367. Counter class with increment and reset
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 367_counter-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Counter {
    int value = 0;
public:
    void increment() { value++; }
    void decrement() { if (value > 0) value--; }
    void reset() { value = 0; }
    int get() const { return value; }
};

int main() {
    Counter c;
    c.increment(); c.increment(); c.increment(); c.decrement();
    cout << "Count = " << c.get() << endl;
    c.reset();
    cout << "After reset = " << c.get() << endl;
    return 0;
}
