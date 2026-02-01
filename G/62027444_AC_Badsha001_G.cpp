#include <iostream>
using namespace std;

string determineWinner(int n) {
    if (n % 4 == 0) {
        return "Bob";
    } else {
        return "Alice";
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << determineWinner(n) << endl;
    }
    return 0;
}