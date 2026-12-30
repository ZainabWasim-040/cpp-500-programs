// 464. Sum and product with accumulate
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 464_accumulate-sum-product.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {2, 3, 4, 5};
    cout << "Sum = " << accumulate(a.begin(), a.end(), 0) << endl;
    cout << "Product = " << accumulate(a.begin(), a.end(), 1, multiplies<int>()) << endl;
    return 0;
}
