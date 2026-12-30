// 478. Dot product with inner_product
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 478_inner-product.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3}, b = {4, 5, 6};
    cout << "Dot product = " << inner_product(a.begin(), a.end(), b.begin(), 0) << endl;
    return 0;
}
