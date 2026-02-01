#include <iostream>
using namespace std;

int main() {
    int k, w;
    long long n;
    cin >> k >> n >> w;

    long long total_cost = (long long)k * w * (w + 1) / 2;

    if (total_cost > n) {
        cout << total_cost - n << endl;
    } else {
        cout << 0 << endl;
    }

    return 0;
}
