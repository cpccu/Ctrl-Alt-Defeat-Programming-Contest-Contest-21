#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> home(n), guest(n);
    for (int i = 0; i < n; ++i) {
        cin >> home[i] >> guest[i];
    }

    int count = 0;

    // Check each pair: team i (host) vs team j (guest)
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (i != j && home[i] == guest[j]) {
                count++;
            }
        }
    }

    cout << count << endl;

    return 0;
}
