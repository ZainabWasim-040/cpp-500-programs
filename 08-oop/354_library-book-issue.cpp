// 354. Library book issue and return
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 354_library-book-issue.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class LibraryBook {
    string title; bool issued = false;
public:
    LibraryBook(string t) : title(t) {}
    void issue() { issued = true; cout << title << " issued" << endl; }
    void returnBook() { issued = false; cout << title << " returned" << endl; }
    bool isIssued() const { return issued; }
};

int main() {
    LibraryBook b("Operating Systems");
    b.issue();
    cout << "Issued: " << (b.isIssued() ? "yes" : "no") << endl;
    b.returnBook();
    return 0;
}
