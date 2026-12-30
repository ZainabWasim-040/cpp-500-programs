// 243. Product of array except self
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 243_product-except-self.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4};
    for (size_t i = 0; i < a.size(); i++) { int product = 1; for (size_t j = 0; j < a.size(); j++) if (j != i) product *= a[j]; cout << product << " "; }
    cout << endl;
    return 0;
}
