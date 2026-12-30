// 099. Sign of a product without multiplying
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 099_sign-of-product.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = -4, b = 9;
    if (a == 0 || b == 0) cout << "Product is zero" << endl;
    else cout << ((a < 0) == (b < 0) ? "Product is positive" : "Product is negative") << endl;
    return 0;
}
