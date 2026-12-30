// 481. optional for a value that may not exist
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 481_optional-find.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, int> prices = {{"pen", 100}, {"notebook", 250}};
    auto findPrice = [&](string item) -> optional<int> {
        auto it = prices.find(item);
        return it == prices.end() ? nullopt : optional<int>(it->second);
    };
    for (string item : {"pen", "bag"}) {
        auto price = findPrice(item);
        cout << item << ": " << (price ? "Rs. " + to_string(*price) : "not available") << endl;
    }
    return 0;
}
