// 335. Filter even numbers with a lambda
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 335_lambda-filter-even.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4, 5, 6, 7, 8};
    for (int x : a) if ([](int n) { return n % 2 == 0; }(x)) cout << x << " ";
    cout << endl;
    return 0;
}
