// 492. Mini project: password strength checker
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 492_password-strength-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string password = "Cpp2026!";
    bool hasUpper = false, hasLower = false, hasDigit = false, hasSpecial = false;
    for (char c : password) {
        if (isupper(c)) hasUpper = true;
        else if (islower(c)) hasLower = true;
        else if (isdigit(c)) hasDigit = true;
        else hasSpecial = true;
    }
    int score = hasUpper + hasLower + hasDigit + hasSpecial + (password.size() >= 8);
    cout << "Strength score: " << score << "/5" << endl;
    return 0;
}
