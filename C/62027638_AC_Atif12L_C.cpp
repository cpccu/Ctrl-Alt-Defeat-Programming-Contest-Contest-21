/*

    Author : Atif Hassan
    
    contest : Ctrl+Alt+Defeat Programming Contest

*/

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define lin '\n'

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k; cin >> n >> k;

    ll num_of_even = n / 2;
    ll num_of_odd = n - num_of_even;
    // if (k <= num_of_odd) {
    //     int j = 1;
    //     for (int i = 2; i <= k; i++){
    //         j += 2;
    //     }

    //     cout << j << lin;
    // } else {
    //     int j = 0;
    //     for (int i = num_of_odd + 1; i <= k; i++) {
    //         j += 2;
    //     }

    //     cout << j << lin;
    // }

    // must use arithmatic progression 
    if (k > num_of_odd) {
        ll even_position = k - num_of_odd;
        cout << 1LL * 2 * even_position << lin;
    } else {
        cout << 1 + (k - 1) * 2 << lin;
    }

    return 0;
}