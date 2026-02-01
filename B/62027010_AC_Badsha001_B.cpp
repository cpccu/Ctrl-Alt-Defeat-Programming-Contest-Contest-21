#include <iostream>
#include <string>
#include <set>
#include <cctype> // for tolower
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    set<char> letters;

    // Convert each character to lowercase and store in a set
    for (char c : s) {
        letters.insert(tolower(c));
    }

    // Check if the set contains all 26 letters
    if (letters.size() == 26) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
