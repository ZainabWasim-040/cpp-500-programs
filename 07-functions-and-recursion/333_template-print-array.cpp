// 333. Function template to print a vector
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 333_template-print-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

template <typename T>
void printAll(const vector<T>& values) {
    for (const T& v : values) cout << v << " ";
    cout << endl;
}

int main() {
    printAll(vector<int>{1, 2, 3, 4});
    printAll(vector<string>{"C++", "Python", "MATLAB"});
    return 0;
}
