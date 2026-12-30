// 068. Age category: child, teen, adult or senior
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 068_age-category.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int age = 16;
    if (age < 13) cout << "Child" << endl;
    else if (age < 20) cout << "Teenager" << endl;
    else if (age < 60) cout << "Adult" << endl;
    else cout << "Senior" << endl;
    return 0;
}
