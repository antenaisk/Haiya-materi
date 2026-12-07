#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool isPal(const string& str) {
    string rev = str;
    reverse(rev.begin(), rev.end());
    return str == rev;
}

int main() {
    string str;
    cin >> str;
    cout << (isPal(str) ? "Palindrom" : "Not Palindrom") << "\n";
    return 0;
}
