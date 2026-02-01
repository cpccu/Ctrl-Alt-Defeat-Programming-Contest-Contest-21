#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long n, s, t;
        cin >> n >> s >> t;

        long long result = n - min(s, t) + 1;
        cout << result << endl;
    }

    return 0;
}
