#include <iostream>
#include<math.h>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;

    long long oddCount = (n + 1) / 2; // Number of odd numbers from 1 to n

    if (k <= oddCount) {

        cout << 2 * k - 1 << endl;
    } else {
    
        k -= oddCount;
        cout << 2 * k << endl;
    }

    return 0;
}
