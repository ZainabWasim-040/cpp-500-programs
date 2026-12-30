// 473. Simple email format check with regex
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 473_regex-email-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> emails = {"zainab@example.com", "not-an-email", "student@fui.edu.pk"};
    regex pattern(R"([\w.]+@[\w]+\.[a-z]+)");
    for (string email : emails)
        cout << email << ": " << (regex_match(email, pattern) ? "valid" : "invalid") << endl;
    return 0;
}
