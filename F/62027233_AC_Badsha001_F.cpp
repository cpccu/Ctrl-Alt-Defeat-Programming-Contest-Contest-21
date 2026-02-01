#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long m, a, b, c;
        cin >> m >> a >> b >> c;

        long long a_seated = min(a, m);
        long long b_seated = min(b, m);
        long long free_seats = 2 * m - a_seated - b_seated;
        long long c_seated = min(c, free_seats);

        cout << (a_seated + b_seated + c_seated) << endl;
    }

    return 0;
}
